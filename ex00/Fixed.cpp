/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbenhiz <chbenhiz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 15:12:38 by chbenhiz          #+#    #+#             */
/*   Updated: 2026/11/15 15:12:38 by chbenhiz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Fixed.hpp"

// definition de la constante statique, utile si on prend sa reference
const int Fixed::_fractionalBits;

// constructeur par defaut : la valeur commence a 0
Fixed::Fixed(void) : _rawBits(0)
{
	std::cout << "Default constructor called" << std::endl;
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
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_rawBits);
}

// change la valeur brute
void Fixed::setRawBits(int const raw)
{
	this->_rawBits = raw;
}
