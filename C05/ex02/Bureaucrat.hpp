/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 13:55:41 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/10 15:41:58 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Bureaucrat_hpp
#define Bureaucrat_hpp
#include <iostream>
#include <string>
#include <exception>

class AForm;


class Bureaucrat
{
    private:
        const std::string name;
        int grade;

    public:
        Bureaucrat();
        Bureaucrat(const Bureaucrat &other);
        Bureaucrat &operator=(const Bureaucrat &other);
        ~Bureaucrat();

        Bureaucrat(std::string name_, int grade_);

        void increment();
        void decrement();

        std::string getName() const;
        int getGrade() const;
        class GradeTooHighException : public std::exception 
        {
            public:
            const char* what() const throw();
        };
        class GradeTooLowException : public std::exception 
        {
            public:
            const char* what() const throw();
        };
        void signForm(AForm &form) const;
        void executeForm(AForm const & form);
};
std::ostream &operator<<(std::ostream &cout,const Bureaucrat &bure);
#endif 