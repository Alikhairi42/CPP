/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/23 18:16:36 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/23 18:27:56 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main ()
{
    Data k;
    uintptr_t raw;
    Data *l;
    k.value = 10;
    std::cout << &k << std::endl;
    raw = Serializer::serialize(&k);
    l = Serializer::deserialize(raw);
    std::cout << l << std::endl;
    
}