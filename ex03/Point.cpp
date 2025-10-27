/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:00:27 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/27 15:41:09 by mbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : x(0), y(0)
{

}

Point::Point(const float x, const float y) : x(x), y(y)
{
	
}

Point::Point(const Point &other) : x(other.x), y(other.y)
{

}

Point&	Point::operator=(const Point& other)
{
	if (this != &other)
	{
		this->~Point();
		new(this) Point(other); //specify where to allocate Point(other). new function can be 2
	}
	return (*this);
}

Point::~Point()
{
	
}

Fixed	Point::getX() const
{
	return (this->x);
}

Fixed	Point::getY() const
{
	return (this->y);
}