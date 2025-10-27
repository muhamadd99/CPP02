/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbani-ya <mbani-ya@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:47:39 by mbani-ya          #+#    #+#             */
/*   Updated: 2025/10/27 17:26:23 by mbani-ya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

// int	main()
// {
// 	Point a = Point(2, 2);
// 	Point b = Point(4, 8);
// 	Point c = Point(6, 2);
// 	Point point = Point(4, 4);
	
// 	if (bsp( a, b, c, point))
// 		std::cout << "inside triangle" << std::endl;
// 	else
// 		std::cout << "on the edge or outside triangle" << std::endl;
// 	return (0);
// }

#include "Point.hpp"
#include <iostream>

int main() {
    std::cout << "=== BSP Test Cases ===" << std::endl;

    // Test 1: Point clearly inside
    {
        Point a(0, 0), b(4, 0), c(0, 3);
        Point p(1, 1);
        std::cout << "Test 1 - Inside: " << (bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    // Test 2: Point clearly outside
    {
        Point a(0, 0), b(4, 0), c(0, 3);
        Point p(5, 5);
        std::cout << "Test 2 - Outside: " << (!bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    // Test 3: Point on vertex (should return false)
    {
        Point a(0, 0), b(4, 0), c(0, 3);
        Point p(0, 0);  // Same as vertex A
        std::cout << "Test 3 - On vertex: " << (!bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    // Test 4: Point on edge (should return false)
    {
        Point a(0, 0), b(4, 0), c(0, 3);
        Point p(2, 0);  // On edge AB
        std::cout << "Test 4 - On edge: " << (!bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    // Test 5: Your original test case
    {
        Point a(2, 2), b(4, 8), c(2, 6);
        Point p(4, 4);
        std::cout << "Test 5 - Your case: " << (!bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    // Test 6: Very close to edge but inside
    {
        Point a(0, 0), b(4, 0), c(0, 3);
        Point p(0.001f, 0.001f);
        std::cout << "Test 6 - Near vertex inside: " << (bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    // Test 7: Very close to edge but outside
    {
        Point a(0, 0), b(4, 0), c(0, 3);
        Point p(-0.001f, -0.001f);
        std::cout << "Test 7 - Near vertex outside: " << (!bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    // Test 8: Counter-clockwise triangle
    {
        Point a(0, 0), b(0, 4), c(3, 0);  // CCW
        Point p(1, 1);
        std::cout << "Test 8 - CCW triangle: " << (bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    // Test 9: Clockwise triangle
    {
        Point a(0, 0), b(3, 0), c(0, 4);  // CW
        Point p(1, 1);
        std::cout << "Test 9 - CW triangle: " << (bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    // Test 10: Degenerate triangle (three colinear points)
    {
        Point a(0, 0), b(2, 2), c(4, 4);  // All on same line
        Point p(1, 1);
        std::cout << "Test 10 - Degenerate triangle: " << (!bsp(a, b, c, p) ? "PASS" : "FAIL") << std::endl;
    }

    return 0;
}