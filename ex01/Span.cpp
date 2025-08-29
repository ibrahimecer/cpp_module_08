/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer <iecer@student.42kocaeli.com.tr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 15:05:09 by iecer             #+#    #+#             */
/*   Updated: 2025/05/19 15:46:26 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : _size(0)
{}

Span::Span(unsigned int size) : _size(size)
{}

Span::Span(const Span& copy) : _size(copy._size), _numbers(copy._numbers)
{}

Span& Span::operator=(const Span& copy)
{
    if (this != &copy)
    {
        _size = copy._size;
        _numbers = copy._numbers;
    }
    return *this;
}

Span::~Span()
{}

void Span::addNumber(int number)
{
    if (_size <= _numbers.size())
        throw NoEmptyError();
    _numbers.push_back(number);
}

int Span::shortestSpan() const
{
    if(_numbers.size() < 2)
        throw NoEnoughNumbersError();
    
    std::vector<int> sort = _numbers;
    std::sort(sort.begin(), sort.end());
    int minval = sort[1] - sort[0];
    
    for(size_t i = 2; i < _numbers.size(); i++)
    {
        int temp = sort[i] - sort[i - 1];
        if(temp < minval)
            minval = temp;
    }
    return minval;
}

int Span::longestSpan() const
{
    if(_numbers.size() < 2)
        throw NoEnoughNumbersError();
    
    int maxval = *std::max_element(_numbers.begin(), _numbers.end());
    int minval = *std::min_element(_numbers.begin(), _numbers.end());
    int temp = maxval - minval;
    return temp;
}