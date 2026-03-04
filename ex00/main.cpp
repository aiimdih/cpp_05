#include <iostream>

class Bureaucrat
{
private:
    std::string name;
    int grade;
public:
    Bureaucrat(std::string name, int grade) : name(name), grade(grade) {}
    std::string getName() const { return name; }
    void setName(const std::string& newName) { name = newName; }
    void setGrade(int newGrade) { grade = newGrade; }
    int getGrade() const { return grade; }
    void incrementGrade();
    void decrementGrade();
};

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

int main()
{
    try
    {
        Bureaucrat b("Alice", 2);
        std::cout << b << std::endl;
        b.incrementGrade(); 
        std::cout << b << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}
