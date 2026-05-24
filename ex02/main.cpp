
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
	void signForm( Bureaucrat &b);
};

class Form
{
private:
	int grade;
    std::string name;
    bool isSigned;
    int const gradeToSign;
    int const gradeToExecute;
public:
	Form ();
	Form(std::string name, int grade, const int signGrade, const int execGrade);
	void beSigned(Bureaucrat &b);
    void setGrade(int newGrade) { grade = newGrade; }
    int getGrade() const { return grade; }
	bool getSignature() const{return isSigned;}
	const std::string getName() const{return name;}
	int getSignGrade() const{return grade;}
	int getExecGrade() const{return gradeToExecute;}

};

class  ShrubberyCreationForm
{
	public:
		void ShrubberyCreationForm();
		void ShrubberyCreationForm(std::string target);
}

Form::Form(std::string _name, int _grade, const int _signGrade, const int _execGrade):
	name(_name), grade(_grade) ,gradeToSign(_signGrade), gradeToExecute(_execGrade)
{
	if (gradeToSign > 150 || gradeToExecute > 150)
		throw std::runtime_error("grade too low");
	if (gradeToSign < 1 || gradeToExecute < 1)
		throw std::runtime_error("grade too high");
}

Form::Form()
	: gradeToSign(150), gradeToExecute(150)
{
	isSigned = false;
    if (grade < 1)
        throw std::runtime_error("Grade too high");
	if (grade > 150)
        throw std::runtime_error("Grade too high");
}
	
void Form::beSigned(Bureaucrat &b)
{
	isSigned = true;
}

std::ostream& operator<<(std::ostream& out, const Form& f) {
	out << "Form name: " << f.getName() << std::endl;
	out << "Form is signed: " << (f.getSignature() ? "true" : "false") << std::endl;
	out << "Required grade to sign it: " << f.getSignGrade() << std::endl;
	out << "Required grade to execute it: " << f.getExecGrade() << std::endl;
	return out;
}

void Bureaucrat::signForm(Bureaucrat &b)
{
	Form f;
	f.beSigned(b);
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
		Form f("molkhir",2, 1, 1);
        std::cout << f << std::endl;
        Bureaucrat b("Alice", 3);
		f.beSigned(b);
        std::cout << f << std::endl;
        b.incrementGrade(); 
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}
