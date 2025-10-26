/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 11:32:27 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/26 23:13:23 by mbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

const int	Fixed::fractional_bits = 8;

Fixed::Fixed() : value(0) //fractional bits dont need to declare. am i corect?
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed( const int intValue ) : value( intValue << fractional_bits)
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed( const float  floatValue) : value(roundf(floatValue * (1 << fractional_bits)))
{
	std::cout << "Float constructor called" << std::endl;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;	
}

Fixed::Fixed(const Fixed& other) //: value(other.value)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed& Fixed:: operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->value = other.getRawBits();
	return (*this);
}

int	Fixed::getRawBits() const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->value);
}

void	Fixed::setRawBits( int const raw )
{
	std::cout << " setRawBits member function called ";
	this->value = raw;
}

int	Fixed::toInt() const
{
	return (value >> fractional_bits);
}

float		Fixed::toFloat() const
{
	return ((float)value / (1 << fractional_bits));
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
	os  << fixed.toFloat();
	return (os); //does this mean i return the cout? in my context i mean
}