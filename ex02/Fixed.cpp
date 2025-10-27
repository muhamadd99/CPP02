/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 11:32:27 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/27 14:15:15 by mbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <climits>
#include <iostream>
#include <cmath>

const int	Fixed::fractional_bits = 8;

Fixed::Fixed() : value(0) //fractional bits dont need to declare. am i corect?
{
	//std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed( const int intValue ) : value( intValue << fractional_bits)
{
	//std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed( const float  floatValue) : value(roundf(floatValue * (1 << fractional_bits)))
{
	//std::cout << "Float constructor called" << std::endl;
}

Fixed::~Fixed()
{
	//std::cout << "Destructor called" << std::endl;	
}

Fixed::Fixed(const Fixed& other) //: value(other.value)
{
	//std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed& Fixed:: operator=(const Fixed& other)
{
	//std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->value = other.value;
	return (*this);
}

int	Fixed::getRawBits() const
{
	//std::cout << "getRawBits member function called" << std::endl;
	return (this->value);
}

void	Fixed::setRawBits( int const raw )
{
	//std::cout << " setRawBits member function called ";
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
	return (os); //i return the cout, in my context. can be file & etc
}

bool	Fixed::operator>(const Fixed& other) const
{
	return (this->value > other.value);
}

bool	Fixed::operator<(const Fixed& other) const
{
	return (this->value < other.value);
}

bool	Fixed::operator>=(const Fixed& other) const
{
	return (this->value >= other.value);
}

bool	Fixed::operator<=(const Fixed& other) const
{
	return (this->value <= other.value);
}

bool	Fixed::operator==(const Fixed& other) const
{
	return (this->value == other.value);
}

bool	Fixed::operator!=(const Fixed& other) const
{
	return (this->value != other.value);
}

//arithmetic
Fixed	Fixed::operator+(const Fixed& other) const
{
	Fixed	result;
	result.value = this->value + other.value;
	return (result);
}

Fixed	Fixed::operator-(const Fixed& other) const
{
	Fixed	result;
	result.value = this->value - other.value;
	return (result);
}

//to avoid overflow when multiplying fixed point numbers.
Fixed	Fixed::operator*(const Fixed& other) const
{
	return Fixed(this->toFloat() * other.toFloat());
}

//to avoid underflow and precision loss due to truncated decimal
Fixed	Fixed::operator/(const Fixed& other) const
{
	return Fixed(this->toFloat() / other.toFloat());
}

Fixed&	Fixed::operator++( void )
{
	this->value++;
	return (*this);
}

Fixed	Fixed::operator++( int )
{
	Fixed tmp(*this);
	this->value++;
	return (tmp);
}

Fixed&	Fixed::operator--( void )
{
	this->value--;
	return (*this);
}

Fixed	Fixed::operator--( int )
{
	Fixed	tmp(*this);
	this->value--;
	return (tmp);
}

Fixed&	Fixed::min(Fixed& a, Fixed& b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed&	Fixed::max(Fixed& a, Fixed& b)
{
	if (a > b)
		return (a);
	return (b);
}

const Fixed&	Fixed::min(const Fixed& a, const Fixed& b)
{
	if (a < b)
		return (a);
	return (b);
}

const Fixed&	Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return (a);
	return (b);
}