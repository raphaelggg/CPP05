#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "Intern.hpp"

#include <ctime>
#include <cstdlib>

int main(void){
	std::srand(std::time(NULL));

	Intern	someRandomIntern;
	Bureaucrat boss("Boss", 1);
	AForm *form;

	std::cout << " ==== TEST 1: subject example ==== " << std::endl;
	form = someRandomIntern.makeForm("robotomy request", "Blender");
	if (form)
	{
		std::cout << *form << std::endl;
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;
	}

	std::cout << "\n ==== TEST 2: shrubbery creation ==== " << std::endl;
	form = someRandomIntern.makeForm("shrubbery creation", "home");
	if (form)
	{
		std::cout << *form << std::endl;
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;
	}

	std::cout << "\n ==== TEST 3: presidential pardon ==== " << std::endl;
	form = someRandomIntern.makeForm("presidential pardon", "Bruce Wayne");
	if (form)
	{
		std::cout << *form << std::endl;
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;
	}

	std::cout << "\n ==== TEST 4: unknown form ==== " << std::endl;
	form = someRandomIntern.makeForm("buy a coffee", "Boss");
	if (form == NULL)
		std::cout << "makeForm returned NULL, nothing to delete" << std::endl;
	else
		delete form; 

	return (0);
}