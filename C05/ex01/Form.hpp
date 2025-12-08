/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 16:36:05 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/08 17:21:10 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef Form_hpp
#define Form_hpp
#include <iostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class Form
{
    private:
        const std::string name;
        bool isSigned;
        const int gradeToSign;
        const int gradeToExecute;
    public:
        Form(const std::string &name_, int gradeSign, int gradeExec);
        Form();
        Form(const Form &other);
        Form &operator=(const Form &other);
        ~Form();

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
};
std::ostream &operator<<(std::ostream &cout,const Form &form);



#endif