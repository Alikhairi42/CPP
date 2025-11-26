/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongDog.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 16:37:51 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 19:16:12 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WrongDog_HPP
#define WrongDog_HPP

#include "WrongAnimal.hpp"
#include "Brain.hpp"

class Brain;

class WrongDog : public WrongAnimal 
{
    private:
        Brain *brain;
    public:
        WrongDog();
        WrongDog(const WrongDog &other);
        WrongDog &operator=(const WrongDog &other);
        ~WrongDog();
        void makeSound() const;
};

#endif