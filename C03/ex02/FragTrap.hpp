/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 23:17:54 by a-khairi          #+#    #+#             */
/*   Updated: 2025/10/20 23:17:54 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP
#include "ClapTrap.hpp"

class FragTrap : public ClapTrap 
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