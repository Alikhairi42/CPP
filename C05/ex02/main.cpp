/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:20:04 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/15 19:54:31 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main()
{
    
    //===== Test 1: jarb =====
    try
    {
        //Bureaucrat
        Bureaucrat ali("ali",4);
        Bureaucrat abdo("abdo",138);
        Bureaucrat abdelali("abdelali",122);
        
        //Forms
        PresidentialPardonForm form_1("mohamed");
        ShrubberyCreationForm form_2("karim");
        RobotomyRequestForm form_3("said");
        
        //PresidentialPardonForm
        ali.signForm(form_1);
        ali.executeForm(form_1);
        //ShrubberyCreationForm
        abdo.signForm(form_2);
        abdo.executeForm(form_2);
        //RobotomyRequestForm
        abdelali.signForm(form_3);
        abdelali.executeForm(form_3);
        
    
    }
    catch(const std::exception& e)
    {
        std::cerr <<"Exception caught: "<< e.what() << '\n';
    }
    


    return 0;
}
