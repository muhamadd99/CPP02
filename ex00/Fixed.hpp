/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 07:37:15 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/26 00:54:41 by mbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

class Fixed{
private:
int					value;
static const int	fractional_bits;

public:
Fixed();
Fixed(const Fixed& other); //copy constructor
Fixed& operator=(const Fixed& other); //copy assignment
~Fixed();
int		getRawBits( void ) const;
void	setRawBits( int const raw );
};

#endif