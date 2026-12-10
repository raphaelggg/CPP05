#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

#include <iostream>
#include <cstddef>

Intern::Intern(void) {}

Intern::Intern(const Intern &other) {
	(void)other;
}

Intern &Intern::operator=(const Intern &other){
	(void)other;
	return (*this);
}

Intern::~Intern(void) {}

AForm *Intern::_createShrubbery(const std::string &target) const{
	return (new ShrubberyCreationForm(target));
}

AForm *Intern::_createRobotomy(const std::string &target) const{
	return (new RobotomyRequestForm(target));
}

AForm *Intern::_createPresidential(const std::string &target) const{
	return (new PresidentialPardonForm(target));
}

AForm *Intern::makeForm(const std::string &form, const std::string &target) const{
	std::string names[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	AForm *(Intern::*creators[3])(const std::string &) const = {
		&Intern::_createShrubbery,
		&Intern::_createRobotomy,
		&Intern::_createPresidential
	};
	for (int i = 0; i < 3; i++){
		if (names[i] == form){
			std::cout << "Intern creates " << form << std::endl;
			return (this->*creators[i])(target);
		}
	}
	std::cout << "Intern couldn't create " << form << ": unknown form name" << std::endl;
	return (NULL);
}