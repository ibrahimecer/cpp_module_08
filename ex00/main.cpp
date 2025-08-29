/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iecer < iecer@student.42kocaeli.com.tr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 15:05:07 by iecer             #+#    #+#             */
/*   Updated: 2025/07/15 12:17:38 by iecer            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <vector>
#include "easyfind.hpp"
#include <list>

int main() {
    std::vector<int> vec;
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);

    std::list<int> list;
    list.push_back(10);
    list.push_back(20);
    list.push_back(30);


    try {
        std::vector<int>::iterator it = easyfind(vec, 20);
        std::cout << "Found vec: " << *it << std::endl;
    } catch (char const* e) {
        std::cerr << e << std::endl;
    }

    try {
        std::vector<int>::iterator it = easyfind(vec, 50);
        std::cout << "Found vec: " << *it << std::endl;
    } catch (char const* e) {
        std::cerr << e << std::endl;
    }

    try {
        std::list<int>::iterator it = easyfind(list, 20);
        std::cout << "Found list: " << *it << std::endl;
    } catch (char const* e) {
        std::cerr << e << std::endl;
    }

    try {
        std::list<int>::iterator it = easyfind(list, 50);
        std::cout << "Found list: " << *it << std::endl;
    } catch (char const* e) {
        std::cerr << e << std::endl;
    }

    return 0;
}
