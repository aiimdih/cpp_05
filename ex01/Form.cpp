#include "Form.hpp"
#include "Bureaucrat.hpp"

const char* Form::GradeTooHighException::what() const throw() {
	return ("grade is too high.");
};

const char* Form::GradeTooLowException::what() const throw() {
	return ("grade is too low.");
};

Form::Form() : _name("Unnamed"), _isSigned(false), _signGrade(150), _execGrade(150) {
}

Form::Form(std::string name, const int signGrade, const int execGrade)
	: _name(name), _isSigned(false), _signGrade(signGrade), _execGrade(execGrade)
{
	if (signGrade < 1 || execGrade < 1) {
		throw GradeTooHighException();
	}
	if (signGrade > 150 || execGrade > 150)
		throw GradeTooLowException();
}

Form::Form(const Form & other)
	: _name(other._name), _isSigned(other._isSigned), _signGrade(other._signGrade), _execGrade(other._execGrade) {
}

Form& Form::operator=(const Form & other) {
	_isSigned = other._isSigned;
	return *this;
}

Form::~Form() {
}

int Form::getSignGrade() const {
	return _signGrade;
}

int Form::getExecGrade() const {
	return _execGrade;
}

const std::string Form::getName() const {
	return _name;
}

bool Form::getSignature() const {
	return _isSigned;
}

std::ostream& operator<<(std::ostream& out, const Form& f) {
	out << "Form name: " << f.getName() << std::endl;
	out << "Form is signed: " << (f.getSignature() ? "true" : "false") << std::endl;
	out << "Required grade to sign it: " << f.getSignGrade() << std::endl;
	out << "Required grade to execute it: " << f.getExecGrade() << std::endl;
	return out;
}

void Form::beSigned(Bureaucrat& b) {
	if (b.getGrade() > this->getSignGrade())
		throw GradeTooLowException();
	this->_isSigned = true;
}
