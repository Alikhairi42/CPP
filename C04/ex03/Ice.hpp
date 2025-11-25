/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 16:05:27 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/25 16:05:39 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef Ice_HPP
#define Ice_HPP

#include "AMateria.hpp"

class Ice : public AMateria
{
    public :
        Ice();
        Ice(const Ice &other);
        ~Ice();
        Ice &operator=(const Ice &other);
        AMateria* clone() const;
        void use(ICharacter& target);
};

#endif