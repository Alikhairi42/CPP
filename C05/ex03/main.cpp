/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 15:20:04 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/11 17:04:22 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "Bureaucrat.hpp"


int main()
{
    
    //===== Test 1: jarb =====
    try
    {
        //Bureaucrat
        Bureaucrat ali("ali",200);
        Bureaucrat abdo("abdo",6);
        Bureaucrat abdelali("abdelali",122);
        //intern
        
        Intern intern_1;
        Intern intern_2;
        Intern intern_3;
        
        //Forms
        AForm *Form_1 = intern_1.makeForm("shrubbery creation","mohamed");
        AForm *Form_2 = intern_1.makeForm("robotomy request","samir");
        AForm *Form_3 = intern_1.makeForm("presidential pardon","salah");
        AForm *Form_0 = intern_1.makeForm("error_check","mohamed");
        
        //ShrubberyCreationForm
        ali.signForm(*Form_1);
        ali.executeForm(*Form_1);
        //RobotomyRequestForm
        abdo.signForm(*Form_2);
        abdo.executeForm(*Form_2);
        //PresidentialPardonForm
        abdelali.signForm(*Form_3);
        abdelali.executeForm(*Form_3);
        // check error
        if(Form_0)
        {
            ali.signForm(*Form_0);
            ali.executeForm(*Form_0);
        }
        
        delete Form_1;
        delete Form_2;
        delete Form_3;
    
    }
    catch(const std::exception& e)
    {
        std::cerr <<"Exception caught: "<< e.what() << '\n';
    }
    


    return 0;
}
