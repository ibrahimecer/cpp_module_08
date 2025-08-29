/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer <iecer@student.42kocaeli.com.tr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 15:45:45 by iecer             #+#    #+#             */
/*   Updated: 2025/05/19 16:02:48 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ctime>
#include <cstdlib>
#include "Span.hpp"

int main() {
    std::cout << "--- PDF Test ---" << std::endl;
    Span sp = Span(5);
    try
    {
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);
        
        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span: " << sp.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;;
    }
    
    std::cout << "--- Full Span Test ---" << std::endl;
    try {
        sp.addNumber(25);
    } catch (const std::exception &e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << "--- Empty Span Test ---" << std::endl;
    try {
        Span empty;
        empty.shortestSpan();
    } catch (const std::exception &e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    try {
        Span single(1);
        single.addNumber(5);
        single.longestSpan();
    } catch (const std::exception &e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    std::cout << "--- 10000 Numbers Test ---" << std::endl;
    try
    {
        Span bigSpan(10000);
        std::vector<int> numbers;
        std::srand(std::time(0));
    
        for (int i = 0; i < 10000; ++i) 
        {
            numbers.push_back(std::rand() % 100000);
        }
        bigSpan.addRange(numbers.begin(), numbers.end());
    
        std::cout << "10000 numbers shortestSpan: " << bigSpan.shortestSpan() << std::endl;
        std::cout << "10000 numbers longestSpan: " << bigSpan.longestSpan() << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << std::endl;
    }

    std::cout << "--- Range insertion overshoot test ---" << std::endl;    
    try {
        Span smallSpan(5);
        std::vector<int> tooMany;
        tooMany.push_back(1);
        tooMany.push_back(2);
        tooMany.push_back(3);
        tooMany.push_back(4);
        tooMany.push_back(5);
        tooMany.push_back(6);
        smallSpan.addRange(tooMany.begin(), tooMany.end());
    } catch (const std::exception &e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    
    return 0;
}