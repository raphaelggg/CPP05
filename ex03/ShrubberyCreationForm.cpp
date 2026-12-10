#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm(void) : AForm("ShrubberyCreationForm", 145, 137), _target("default") {}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("ShrubberyCreationForm", 145, 137), _target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), _target(other._target) {}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other){
	if (this != &other){
		AForm::operator=(other);
		_target = other._target;
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm(void) {}

void ShrubberyCreationForm::execAction(void) const{
	std::string filename = _target + "_shrubbery";
	std::ofstream file(filename.c_str());

	if (!file.is_open())
		throw FileOpenException();
	file << "    /\\" << std::endl;
	file << "   /**\\" << std::endl;
	file << "  /****\\" << std::endl;
	file << " /******\\" << std::endl;
	file << "    ||" << std::endl;
}

const char *ShrubberyCreationForm::FileOpenException::what() const throw(){
	return ("could not open shrubbery file");
}