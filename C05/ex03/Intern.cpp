/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 15:46:25 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/11 16:28:09 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

Intern::Intern() {}

Intern::Intern(const Intern &other) { (void)other; }

Intern &Intern::operator=(const Intern &other) { (void)other; return *this; }

Intern::~Intern() {}


AForm* makeShrub(const std::string& target) {
    return new ShrubberyCreationForm(target);
}

AForm* makeRobot(const std::string& target) {
    return new RobotomyRequestForm(target);
}

AForm* makePardon(const std::string& target) {
    return new PresidentialPardonForm(target);
}

AForm* Intern::makeForm(const std::string& name, const std::string& target)
{
    std::string formNames[3] = {
        "shrubbery creation",
        "robotomy request",
        "presidential pardon"
    };

    AForm* (*creators[3])(const std::string&) = { &makeShrub, &makeRobot, &makePardon };

    for (int i = 0; i < 3; i++)
    {
        if (formNames[i] == name)
        {
            std::cout << "Intern creates " << name << std::endl;
            return creators[i](target);
        }
    }

    std::cout << "Intern: unknown form name \"" << name << "\"\n";
    return NULL;
}
