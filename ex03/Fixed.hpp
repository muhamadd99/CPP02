/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 07:37:15 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/27 09:52:22 by mbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed{
private:
int					value;
static const int	fractional_bits;

public:
Fixed();
Fixed( const int intValue);
Fixed( const float floatValue);
Fixed(const Fixed& other); //copy constructor
Fixed& operator=(const Fixed& other); //copy assignment
~Fixed();
int		getRawBits( void ) const;
void	setRawBits( int const raw );
float	toFloat( void ) const;
int		toInt( void ) const;
//comparison operator
bool	operator>(const Fixed& other) const;
bool	operator<(const Fixed& other) const;
bool	operator>=(const Fixed& other) const;
bool	operator<=(const Fixed& other) const;
bool	operator==(const Fixed& other) const;
bool	operator!=(const Fixed& other) const;
//arithmetic operator
Fixed	operator+(const Fixed& other) const;
Fixed	operator-(const Fixed& other) const;
Fixed	operator*(const Fixed& other) const;
Fixed	operator/(const Fixed& other) const;
//increment/decremnet
Fixed&	operator++( void );
Fixed	operator++( int );//int is a dummy to indicate post increment
Fixed&	operator--( void );
Fixed	operator--( int );//is is a dummy to indicate post decremenet
//max,min
static Fixed&	min(Fixed& a, Fixed& b);
static Fixed&	max(Fixed& a, Fixed& b);
static const Fixed&	min(const Fixed& a, const Fixed& b);
static const Fixed&	max(const Fixed& a, const Fixed& b);
};

std::ostream& operator<<(std::ostream& os, const Fixed& fixed);

#endif