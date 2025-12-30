/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 12:21:11 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/30 13:38:12 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

template <typename T>
typename T::iterator easyfind(T &container, int to_find)
{
    typename T::iterator it = std::find(container.begin(), container.end(), to_find);
    
    if (it == container.end())
        throw std::exception();

    return (it);
}