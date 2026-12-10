#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

#include <ctime>
#include <cstdlib>

int main(void){
	std::srand(std::time(NULL));

	Bureaucrat boss("Boss", 1);
	Bureaucrat middle("Middle", 20);
	Bureaucrat intern("Intern", 150);

	std::cout << " ==== TEST 1: everything works ==== " << std::endl;
	ShrubberyCreationForm shrub("home");
	RobotomyRequestForm robot("Tom");
	PresidentialPardonForm pardon("Bruce Wayne");
	std::cout << shrub << std::endl;
	std::cout << robot << std::endl;
	std::cout << pardon << std::endl;
	boss.signForm(shrub);
	boss.executeForm(shrub);
	boss.signForm(robot);
	boss.executeForm(robot);
	boss.signForm(pardon);
	boss.executeForm(pardon);

	std::cout << "\n ==== TEST 2: exec without signature ==== " << std::endl;
	PresidentialPardonForm unsignedForm("Ford Perfect");
	boss.executeForm(unsignedForm);

	std::cout << "\n ==== TEST 3: can sign but not exec ==== " << std::endl;
	PresidentialPardonForm pardon2("Gorax");
	middle.signForm(pardon2);
	middle.executeForm(pardon2);
	
	std::cout << "\n ==== TEST 4: grade too low to sign ==== " << std::endl;
	ShrubberyCreationForm tooLow("Garden");
	intern.signForm(tooLow);
	intern.executeForm(tooLow);

	std::cout << "\n ==== TEST 5: robotomy ==== " << std::endl;
	for (int i = 0; i < 4; i++)
		boss.executeForm(robot);

	std::cout << "\n ==== TEST 7: polymorphism ==== " << std::endl;
	AForm *form = new RobotomyRequestForm("Timmy");
	boss.signForm(*form);
	boss.executeForm(*form);
	delete form;

	return (0);
}