/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:42:16 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/27 16:30:50 by mbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"

//calculate cross for all edge
//if all edge are all positive return 1
//if all edge are all negative return 1
//if one is different return 0
bool	bsp(Point const a, Point const b, Point const c, Point const point)
{
	//ABP
	Fixed cross1 = (b.getX() - a.getX()) * (point.getY() - a.getY()) - 
					(b.getY() - a.getY()) * (point.getX() - a.getX());
	//BCP
	Fixed cross2 = (c.getX() - b.getX()) * (point.getY() - b.getY()) - 
					(c.getY() - b.getY()) * (point.getX() - b.getX());
	//CAP
	Fixed cross3 = (a.getX() - c.getX()) * (point.getY() - c.getY()) -
					(a.getY() - c.getY()) * (point.getX() - c.getX());
	if (cross1 > 0 && cross2 > 0 && cross3 > 0)
		return (true);
	else if (cross1 < 0 && cross2 < 0 && cross3 < 0)
		return (true);
	return (false);
}