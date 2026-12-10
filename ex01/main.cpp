#include "Form.hpp"
#include "Bureaucrat.hpp"

int main(void){
	std::cout << " ==== TEST 1: valid form ==== " << std::endl;
	try
	{
		Form contract("Contract", 50, 25);
		std::cout << contract << std::endl;
	}
	catch(std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << " ==== TEST 2: grade 0 ==== " << std::endl;
	try
	{
		Form tooHigh("Bob", 0, 50);
		std::cout << tooHigh << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << " ==== TEST 3: grade 151 ==== " << std::endl;
	try
	{
		Form tooLow("Bob", 50, 151);
		std::cout << tooLow << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << " ==== TEST 4: successful signature ==== " << std::endl;
	Bureaucrat boss("Boss", 10);
	Form permit("Permit", 50, 25);
	std::cout << permit << std::endl;
	boss.signForm(permit);
	std::cout << permit << std::endl;
	std::cout << " ==== TEST 5: grade too low to sign ==== " << std::endl;
	Bureaucrat intern("Intern", 140);
	Form secret("Secret", 50, 25);
	intern.signForm(secret);
	std::cout << secret << std::endl;
	std::cout << " ==== TEST 6: grade equal to required ==== " << std::endl;
	Bureaucrat Tim("Tim", 12);
	Form report("Report", 12, 12);
	Tim.signForm(report);
	std::cout << report << std::endl;
	return (0);
}