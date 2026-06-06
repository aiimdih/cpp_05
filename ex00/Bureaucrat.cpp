#include <iostream>
#include "Bureaucrat.hpp"

std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat)
{
    os << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade();
    return os;
}

void Bureaucrat::incrementGrade()
{
    if (grade <= 1)
        throw std::runtime_error("Grade too high");
    grade--;
}

void Bureaucrat::decrementGrade()
{
    if (grade >= 150)
        throw std::runtime_error("Grade too low");
    grade++;
}
