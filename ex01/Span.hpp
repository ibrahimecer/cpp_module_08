/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer <iecer@student.42kocaeli.com.tr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 15:05:13 by iecer             #+#    #+#             */
/*   Updated: 2025/05/19 15:57:35 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <exception>
#include <iostream>
#include <algorithm>

class Span
{
    private:
        unsigned int _size;
        std::vector<int> _numbers;
    public:
        Span();
        Span(unsigned int size);
        Span(const Span& copy);
        Span& operator=(const Span& copy);
        ~Span();
        
        void addNumber(int number);
        int shortestSpan() const;
        int longestSpan() const;
        
        class NoEmptyError : public std::exception
        {
            const char *what() const throw()
            {
                return "No empty left the vector!";
            }
        };

        class NoEnoughNumbersError : public std::exception
        {
            const char *what() const throw()
            {
                return "Not enough numbers the vector to span!";
            }
        };
        
        template <typename Iterator>
        void addRange(Iterator begin, Iterator end) 
        {
            unsigned int distance = std::distance(begin, end);
            if (_numbers.size() + distance > _size) 
            {
                throw NoEmptyError();
            }
            _numbers.insert(_numbers.end(), begin, end);
    }
};

#endif