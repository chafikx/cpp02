/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbenhiz <chbenhiz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 17:36:08 by chbenhiz          #+#    #+#             */
/*   Updated: 2026/11/18 19:04:53 by chbenhiz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cmath>
#include "Fixed.hpp"

// definition de la constante statique, utile si on prend sa reference
const int Fixed::_fractionalBits;

// constructeur par defaut : la valeur commence a 0
Fixed::Fixed(void) : _rawBits(0)
{
	std::cout << "Default constructor called" << std::endl;
}

// constructeur depuis un int : on decale la valeur de 8 bits (n * 256)
Fixed::Fixed(const int n) : _rawBits(n * (1 << _fractionalBits))
{
	std::cout << "Int constructor called" << std::endl;
}

// constructeur depuis un float : on multiplie par 256 puis on arrondit
Fixed::Fixed(const float f)
	: _rawBits(static_cast<int>(roundf(f * (1 << _fractionalBits))))
{
	std::cout << "Float constructor called" << std::endl;
}

// constructeur par copie : on reutilise l'operateur d'affectation
Fixed::Fixed(const Fixed &other) : _rawBits(0)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

// affectation : on copie la valeur sauf si c'est le meme objet
Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->_rawBits = other.getRawBits();
	return (*this);
}

// destructeur
Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
}

// renvoie la valeur brute
int Fixed::getRawBits(void) const
{
	return (this->_rawBits);
}

// change la valeur brute
void Fixed::setRawBits(int const raw)
{
	this->_rawBits = raw;
}

// convertit en float : on divise par 256
float Fixed::toFloat(void) const
{
	return (static_cast<float>(this->_rawBits) / (1 << _fractionalBits));
}

// convertit en int : la division coupe la partie fractionnaire
int Fixed::toInt(void) const
{
	return (this->_rawBits / (1 << _fractionalBits));
}

// les comparaisons se font directement sur les valeurs brutes
bool Fixed::operator>(const Fixed &other) const
{
	return (this->_rawBits > other._rawBits);
}

bool Fixed::operator<(const Fixed &other) const
{
	return (this->_rawBits < other._rawBits);
}

bool Fixed::operator>=(const Fixed &other) const
{
	return (this->_rawBits >= other._rawBits);
}

bool Fixed::operator<=(const Fixed &other) const
{
	return (this->_rawBits <= other._rawBits);
}

bool Fixed::operator==(const Fixed &other) const
{
	return (this->_rawBits == other._rawBits);
}

bool Fixed::operator!=(const Fixed &other) const
{
	return (this->_rawBits != other._rawBits);
}

// addition : on additionne les valeurs brutes
Fixed Fixed::operator+(const Fixed &other) const
{
	Fixed result;

	result.setRawBits(this->_rawBits + other._rawBits);
	return (result);
}

// soustraction : on soustrait les valeurs brutes
Fixed Fixed::operator-(const Fixed &other) const
{
	Fixed result;

	result.setRawBits(this->_rawBits - other._rawBits);
	return (result);
}

// multiplication : on passe en long long pour ne pas deborder, puis on divise par 256
Fixed Fixed::operator*(const Fixed &other) const
{
	Fixed		result;
	long long	product;

	product = static_cast<long long>(this->_rawBits) * other._rawBits;
	result.setRawBits(static_cast<int>(product / (1 << _fractionalBits)));
	return (result);
}

// division : on multiplie d'abord par 256 pour garder la precision (division par 0 = crash accepte)
Fixed Fixed::operator/(const Fixed &other) const
{
	Fixed		result;
	long long	dividend;

	dividend = static_cast<long long>(this->_rawBits) * (1 << _fractionalBits);
	result.setRawBits(static_cast<int>(dividend / other._rawBits));
	return (result);
}

// pre-increment : on ajoute le plus petit pas (1 / 256) et on renvoie l'objet
Fixed &Fixed::operator++(void)
{
	this->_rawBits++;
	return (*this);
}

// post-increment : on renvoie une copie de l'ancienne valeur
Fixed Fixed::operator++(int)
{
	Fixed old(*this);

	this->_rawBits++;
	return (old);
}

// pre-decrement : on enleve le plus petit pas et on renvoie l'objet
Fixed &Fixed::operator--(void)
{
	this->_rawBits--;
	return (*this);
}

// post-decrement : on renvoie une copie de l'ancienne valeur
Fixed Fixed::operator--(int)
{
	Fixed old(*this);

	this->_rawBits--;
	return (old);
}

// renvoie une reference vers le plus petit des deux (version modifiable)
Fixed &Fixed::min(Fixed &a, Fixed &b)
{
	return ((b < a) ? b : a);
}

// renvoie une reference vers le plus petit des deux (version const)
const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
	return ((b < a) ? b : a);
}

// renvoie une reference vers le plus grand des deux (version modifiable)
Fixed &Fixed::max(Fixed &a, Fixed &b)
{
	return ((a < b) ? b : a);
}

// renvoie une reference vers le plus grand des deux (version const)
const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
	return ((a < b) ? b : a);
}

// affiche le nombre en float dans le flux
std::ostream &operator<<(std::ostream &os, const Fixed &fixed)
{
	os << fixed.toFloat();
	return (os);
}
