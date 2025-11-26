/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 15:41:55 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 21:12:29 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "Character.hpp"
#include "IMateriaSource.hpp"

int main()
{
        IMateriaSource* src = new MateriaSource();
        
        src->learnMateria(new Ice());
        src->learnMateria(new Cure());
        
        ICharacter* me = new Character("me");
        AMateria* tmp1;
        tmp1 = src->createMateria("ice");
        me->equip(tmp1);
        AMateria* tmp2;
        tmp2 = src->createMateria("cure");
        me->equip(tmp2);
        ICharacter* bob = new Character("bob");
        
        me->use(0, *bob);
        me->use(1, *bob);
        
        delete bob;
        delete me;
        delete src;
        delete tmp1;
        delete tmp2;
        
        return(0);
}