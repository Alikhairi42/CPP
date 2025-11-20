/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 18:16:22 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/21 18:16:22 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP
#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap 
{
    public :
        FragTrap();
        FragTrap(const FragTrap &ohter);
        FragTrap &operator=(const FragTrap &other);
        FragTrap(std::string name);
        ~FragTrap();
        void highFivesGuys(void);
};
#endif