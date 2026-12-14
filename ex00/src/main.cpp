/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:24:06 by uvadakku          #+#    #+#             */
/*   Updated: 2026/12/14 10:24:09 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>

int main()
{
    int arr[] = {1, 2, 3, 4, 5};

    std::vector<int> vec(arr, arr + 5);
    std::list<int> lst(arr, arr + 5);
    
    try
    {
        std::cout << *easyfind(vec, 3) << std::endl;
        std::cout << *easyfind(lst, 4) << std::endl;

       easyfind(vec, 6); // This will throw an exception
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}