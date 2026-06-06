#include <iostream>

class Bureaucrat
{
private:
    const std::string name;
    int grade;
public:
    Bureaucrat(std::string name, int grade) : name(name), grade(grade) {}
    std::string getName() const { return name; }
    void setGrade(int newGrade) { grade = newGrade; }
    int getGrade() const { return grade; }
    void incrementGrade();
    void decrementGrade();
};
std::ostream& operator<<(std::ostream& os, const Bureaucrat& bureaucrat);
