/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbenhiz <chbenhiz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 19:31:19 by chbenhiz          #+#    #+#             */
/*   Updated: 2026/11/18 19:31:19 by chbenhiz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Fixed.hpp"

// exemple du sujet
static void testSubject(void)
{
	Fixed a;
	Fixed const b(Fixed(5.05f) * Fixed(2));

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;
	std::cout << b << std::endl;
	std::cout << Fixed::max(a, b) << std::endl;
}

// teste les 6 operateurs de comparaison
static void testComparison(void)
{
	Fixed a(1.5f);
	Fixed b(2.25f);
	Fixed c(1.5f);

	std::cout << "a > b : " << (a > b) << std::endl;
	std::cout << "a < b : " << (a < b) << std::endl;
	std::cout << "a >= c : " << (a >= c) << std::endl;
	std::cout << "a <= c : " << (a <= c) << std::endl;
	std::cout << "a == c : " << (a == c) << std::endl;
	std::cout << "a != b : " << (a != b) << std::endl;
	std::cout << "a == b : " << (a == b) << std::endl;
}

// teste les 4 operateurs arithmetiques, avec des valeurs negatives
static void testArithmetic(void)
{
	Fixed a(7.5f);
	Fixed b(2);

	std::cout << "a + b = " << a + b << std::endl;
	std::cout << "a - b = " << a - b << std::endl;
	std::cout << "a * b = " << a * b << std::endl;
	std::cout << "a / b = " << a / b << std::endl;
	std::cout << "-3.5 * 2 = " << Fixed(-3.5f) * Fixed(2) << std::endl;
	std::cout << "-7 / 2 = " << Fixed(-7) / Fixed(2) << std::endl;
	std::cout << "0.5 * 0.5 = " << Fixed(0.5f) * Fixed(0.5f) << std::endl;
}

// teste les 4 operateurs d'increment et de decrement
static void testIncDec(void)
{
	Fixed a;

	std::cout << "--a = " << --a << std::endl;
	std::cout << "a-- = " << a-- << std::endl;
	std::cout << "a = " << a << std::endl;
	std::cout << "a++ = " << a++ << std::endl;
	std::cout << "++a = " << ++a << std::endl;
}

// teste min et max, version const et version modifiable
static void testMinMax(void)
{
	Fixed a(3);
	Fixed b(4.5f);
	Fixed const c(1);
	Fixed const d(2);

	std::cout << "min(a, b) = " << Fixed::min(a, b) << std::endl;
	std::cout << "max(a, b) = " << Fixed::max(a, b) << std::endl;
	std::cout << "min(c, d) = " << Fixed::min(c, d) << std::endl;
	std::cout << "max(c, d) = " << Fixed::max(c, d) << std::endl;
}

int main(void)
{
	testSubject();
	testComparison();
	testArithmetic();
	testIncDec();
	testMinMax();
	return (0);
}
