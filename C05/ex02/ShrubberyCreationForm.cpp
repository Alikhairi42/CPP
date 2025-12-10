/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 15:59:58 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/10 16:45:49 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm()
: AForm("ShrubberyCreationForm", 145, 137), target("default_target")
{}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other)
: AForm(other), target(other.target)
{}
ShrubberyCreationForm::ShrubberyCreationForm(std::string target_)
:   AForm("ShrubberyCreationForm", 145, 137), target(target_)
{}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        target = other.target;
    }
    return *this;
}

void ShrubberyCreationForm::executeAction() const
{
    std::ofstream trees((target + "_shrubbery").c_str());
    trees << "   c\n";
    trees << "  ccc\n";
    trees << " ccccc\n";
    trees.close();
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
}
