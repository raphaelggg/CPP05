#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(void) : _name("default"), _signed(false), _gradeSign(150), _gradeExec(150) {}

AForm::AForm(std::string name, int gradeSign, int gradeExec) : _name(name), _signed(false), _gradeSign(gradeSign), _gradeExec(gradeExec) {
	if (_gradeSign < 1)
		throw GradeTooHighException();
	if (_gradeSign > 150)
		throw GradeTooLowException();
	if (_gradeExec < 1)
		throw GradeTooHighException();
	if (_gradeExec > 150)
		throw GradeTooLowException();
}

AForm::AForm(const AForm &other) : _name(other._name), _signed(other._signed), _gradeSign(other._gradeSign), _gradeExec(other._gradeExec) {}

AForm &AForm::operator=(const AForm &other){
	if (this != &other){
		_signed = other._signed;
	}
	return (*this);
}

AForm::~AForm(void) {}

const std::string &AForm::getName(void) const{
	return (_name);
}

bool AForm::getSignedStatus(void) const{
	return (_signed);
}

int AForm::getGradeToSign(void) const{
	return (_gradeSign);
}

int AForm::getGradeToExec(void) const{
	return (_gradeExec);
}

void AForm::beSigned(const Bureaucrat &bureaucrat){
	if (bureaucrat.getGrade() > _gradeSign)
		throw GradeTooLowException();
	else
		_signed = true;
}

void AForm::execute(const Bureaucrat &executor) const{
	if (_signed == false)
		throw FormNotSignedException();
	if (executor.getGrade() > _gradeExec)
		throw GradeTooLowException();
	else
		execAction();
}

const char *AForm::GradeTooHighException::what() const throw(){
	return ("AForm grade is too high");
}

const char *AForm::GradeTooLowException::what() const throw(){
	return ("AForm grade is too low");
}

const char *AForm::FormNotSignedException::what() const throw(){
	return ("AForm is not signed");
}

std::ostream &operator<<(std::ostream &out, const AForm &other){
	out << other.getName() << ", signed: " << (other.getSignedStatus() ? "yes" : "no") << ", grade to sign: " << other.getGradeToSign() << ", grade to execute: " << other.getGradeToExec();
	return (out);
}