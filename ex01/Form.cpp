#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form(void) : _name("default"), _signed(false), _gradeSign(150), _gradeExec(150) {}

Form::Form(std::string name, int gradeSign, int gradeExec) : _name(name), _signed(false), _gradeSign(gradeSign), _gradeExec(gradeExec) {
	if (_gradeSign < 1)
		throw GradeTooHighException();
	if (_gradeSign > 150)
		throw GradeTooLowException();
	if (_gradeExec < 1)
		throw GradeTooHighException();
	if (_gradeExec > 150)
		throw GradeTooLowException();
}

Form::Form(const Form &other) : _name(other._name), _signed(other._signed), _gradeSign(other._gradeSign), _gradeExec(other._gradeExec) {}

Form &Form::operator=(const Form &other){
	if (this != &other){
		_signed = other._signed;
	}
	return (*this);
}

Form::~Form(void) {}

const std::string &Form::getName(void) const{
	return (_name);
}

bool Form::getSignedStatus(void) const{
	return (_signed);
}

int Form::getGradeToSign(void) const{
	return (_gradeSign);
}

int Form::getGradeToExec(void) const{
	return (_gradeExec);
}

void Form::beSigned(const Bureaucrat &bureaucrat){
	if (bureaucrat.getGrade() > _gradeSign)
		throw GradeTooLowException();
	else
		_signed = true;
}

const char *Form::GradeTooHighException::what() const throw(){
	return ("Form grade is too high");
}

const char *Form::GradeTooLowException::what() const throw(){
	return ("Form grade is too low");
}

std::ostream &operator<<(std::ostream &out, const Form &other){
	out << other.getName() << ", signed: " << (other.getSignedStatus() ? "yes" : "no") << ", grade to sign: " << other.getGradeToSign() << ", grade to execute: " << other.getGradeToExec();
	return (out);
}