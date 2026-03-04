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
	void signForm();
};

class form
{
private:
    std::string name;
    bool isSigned;
    int const gradeToSign;
    int const gradeToExecute;
public:
	Form ();
	Form::Form(std::string name, const int signGrade, const int execGrade);
	void beSigned();
};

	
Form::Form(std::string name, const int signGrade, const int execGrade);
{
	if grade
}

Form::Form()
{
	isSigned = False;
    if (grade < 1)
        throw std::runtime_error("Grade too high");
	if (grade > 150)
        throw std::runtime_error("Grade too high");
}
	
void form::beSigned(Bureaucrat b)
{
	isSigned = True;
}

void form::signForm(Bureaucrat b)
{
	beSigned();
}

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
        Bureaucrat b("Alice", 1);
        std::cout << b << std::endl;
        b.incrementGrade(); 
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}
