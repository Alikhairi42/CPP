/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 16:35:59 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/10 17:37:17 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm()
: AForm("RobotomyRequestForm", 72, 45), target("default_target")
{}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other)
: AForm(other), target(other.target)
{}

RobotomyRequestForm::RobotomyRequestForm(std::string target_)
:   AForm("RobotomyRequestForm",72, 45), target(target_)
{}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        target = other.target;
    }
    return *this;
}

void RobotomyRequestForm::executeAction() const
{
    std::cout << "drilling noises...\n";
    if (rand() % 2 == 0)
        std::cout << target << " has been robotomized successfully 50%!\n";
    else
        std::cout << "Robotomy failed on " << target << "\n";
}

RobotomyRequestForm::~RobotomyRequestForm()
{
}