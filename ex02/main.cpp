/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 23:38:36 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/27 22:26:49 by mbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

// int main()
// {
// 	Fixed 		a;
// 	Fixed const	b( Fixed(5.05f ) * Fixed( 2 ) );
	
// 	std::cout << a << std::endl;
// 	std::cout << ++a << std::endl;
// 	std::cout << a << std::endl;
// 	std::cout << a++ << std::endl;
// 	std::cout << a << std::endl;

// 	std::cout << b << std::endl;
	
// 	std::cout << Fixed::max( a, b ) << std::endl;
	
// 	return (0);
// }

 // Test all operators
 int main()
{
    Fixed a(10);
    Fixed b(2.5f);
    Fixed c(5);

    std::cout << "a = " << a << ", b = " << b << ", c = " << c << std::endl;
    std::cout << std::endl;

    // Arithmetic operators
    std::cout << "ARITHMETIC:" << std::endl;
    std::cout << "a + b = " << (a + b) << std::endl;
    std::cout << "a - b = " << (a - b) << std::endl;
    std::cout << "a * b = " << (a * b) << std::endl;
    std::cout << "a / b = " << (a / b) << std::endl;
    std::cout << std::endl;

    // Comparison operators
    std::cout << "COMPARISON:" << std::endl;
    std::cout << "a > b: " << (a > b) << std::endl;
    std::cout << "a < b: " << (a < b) << std::endl;
    std::cout << "a >= b: " << (a >= b) << std::endl;
    std::cout << "a <= b: " << (a <= b) << std::endl;
    std::cout << "a == b: " << (a == b) << std::endl;
    std::cout << "a != b: " << (a != b) << std::endl;
    std::cout << std::endl;

    // Increment/Decrement
    std::cout << "INCREMENT/DECREMENT:" << std::endl;
    std::cout << "c = " << c << std::endl;
    std::cout << "++c = " << ++c << std::endl;
    std::cout << "c = " << c << std::endl;
    std::cout << "c++ = " << c++ << std::endl;
    std::cout << "c = " << c << std::endl;
    std::cout << "--c = " << --c << std::endl;
    std::cout << "c = " << c << std::endl;
    std::cout << "c-- = " << c-- << std::endl;
    std::cout << "c = " << c << std::endl;
    std::cout << std::endl;

    // Min/Max static functions
    std::cout << "MIN/MAX:" << std::endl;
    std::cout << "min(a,b) = " << Fixed::min(a, b) << std::endl;
    std::cout << "max(a,b) = " << Fixed::max(a, b) << std::endl;

    const Fixed d(15);
    const Fixed e(3.3f);
    std::cout << "min(const d,e) = " << Fixed::min(d, e) << std::endl;
    std::cout << "max(const d,e) = " << Fixed::max(d, e) << std::endl;

    return (0);
}