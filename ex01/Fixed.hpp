/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 07:37:15 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/26 10:41:20 by mbani-ya         ###   ########.fr       */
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
};

std::ostream& operator<<(std::ostream& os, const Fixed& fixed);

#endif