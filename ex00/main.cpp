/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 23:38:36 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/26 00:10:40 by mbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

int main()
{
	Fixed a;
	Fixed b( a );//copy constructor test
	Fixed c;

	c = b; //copy assingment operator test
	
	std::cout << a.getRawBits() << std::endl;
	std::cout << b.getRawBits() << std::endl;
	std::cout << c.getRawBits() << std::endl;

	return (0);
}

// int	main()
// {
// 	Fixed	a;
// 	a.setRawBits(42);

// 	std::cout << "---Testing Copy Constructor---" << std::endl;
// 	Fixed b(a);

// 	std::cout << "---Testing Copy Assignment---" << std::endl;
// 	Fixed	c;
// 	c.setRawBits(100);
// 	c = b;
	
// 	std::cout << "---Results---" << std::endl;
// 	std::cout << "a: " << a.getRawBits() << std::endl;
// 	std::cout << "b: " << b.getRawBits() << std::endl;
// 	std::cout << "c: " << c.getRawBits() << std::endl;	

// 	return (0);
// }