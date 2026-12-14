/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: uvadakku <uvadakku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:23:56 by uvadakku          #+#    #+#             */
/*   Updated: 2026/12/14 10:24:00 by uvadakku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <algorithm>
#include <stdexcept>

template <typename T>
typename T::iterator easyfind(T &container, int value)
{
 typename T::iterator it = std::find(container.begin(), container.end(), value);
 
 if (it == container.end())
    throw std::runtime_error("Value not found");
 return it;
}
