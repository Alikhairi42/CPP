/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/30 11:11:49 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/30 13:40:17 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef easyfind_hpp
#define easyfind_hpp

#include <list>
#include <iostream>
#include <vector>
#include <algorithm>
#include <exception>

template <typename T>
typename T::iterator easyfind(T &container, int to_find);

#endif