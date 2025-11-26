/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongDog.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 16:37:51 by a-khairi          #+#    #+#             */
/*   Updated: 2025/11/26 17:30:06 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WrongDog_HPP
#define WrongDog_HPP

#include "WrongAnimal.hpp"

class WrongDog : public WrongAnimal 
{
    public:
        WrongDog();
        WrongDog(const WrongDog &other);
        WrongDog &operator=(const WrongDog &other);
        ~WrongDog();
        void makeSound() const;
};

#endif