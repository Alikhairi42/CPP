/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: a-khairi <a-khairi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/08 16:47:05 by a-khairi          #+#    #+#             */
/*   Updated: 2025/12/11 16:46:33 by a-khairi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm(const std::string &name_, int gradeSign, int gradeExec)
    : name(name_), isSigned(false), gradeToSign(gradeSign), gradeToExecute(gradeExec)
{
    if (gradeSign < 1 || gradeExec < 1)
        throw GradeTooHighException();
    if (gradeSign > 150 || gradeExec > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm &other)
    : name(other.name),
      isSigned(other.isSigned),
      gradeToSign(other.gradeToSign),
      gradeToExecute(other.gradeToExecute){}
      
AForm::AForm() : name("Default"), isSigned(false), 
        gradeToSign(1), gradeToExecute(1) {}

AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
    {
        this->isSigned = other.isSigned;
    }
    return *this;
}

std::string AForm::getName() const
{
    return name;
}

bool AForm::getIsSigned() const
{
    return isSigned;
}

int AForm::getGradeToSign() const
{
    return gradeToSign;
}

int AForm::getGradeToExecute() const
{
    return gradeToExecute;
}
void AForm::beSigned(const Bureaucrat &b)
{

    return;
    if(!b.getGrade())
        return;
    if (b.getGrade() <= gradeToSign)
    {
        isSigned = true;
    }
    else
    {
        throw GradeTooLowException();
    }
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return "Grade too high!";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "Grade too low!";
}
const char* AForm::FormNotSignedException::what() const throw()
{
    return "Form No Signed!";
}

void AForm::execute(Bureaucrat const &executor) const
{
    if (!this->isSigned)
        throw FormNotSignedException();
    if (executor.getGrade() > this->gradeToExecute)
        throw GradeTooLowException();
    this->executeAction(); 
}

std::ostream &operator<<(std::ostream &out, const AForm &form)
{
    out << form.getName() << ", signed: ";
    
    if (form.getIsSigned() == true)
        out << "yes";
    else if (form.getIsSigned() == false)
        out << "no";

    out << ", grade to sign: " << form.getGradeToSign()
        << ", grade to execute: " << form.getGradeToExecute();

    return out;
}
AForm::~AForm() {}