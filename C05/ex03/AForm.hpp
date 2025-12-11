/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 16:36:05 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/11 16:36:22 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AForm_hpp
#define AForm_hpp
#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class AForm
{
    private:
        const std::string name;
        bool isSigned;
        const int gradeToSign;
        const int gradeToExecute;
    public:
        AForm(const std::string &name_, int gradeSign, int gradeExec);
        AForm();
        AForm(const AForm &other);
        AForm &operator=(const AForm &other);
        virtual ~AForm();

        // Getters
        std::string getName() const;
        bool getIsSigned() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;

        // Methods
        void beSigned(const Bureaucrat &b);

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
        class FormNotSignedException : public std::exception
        {
            public:
                const char* what() const throw();
        };
        void execute(Bureaucrat const &executor) const;
        virtual void executeAction() const = 0;
};
std::ostream &operator<<(std::ostream &cout,const AForm &form);



#endif