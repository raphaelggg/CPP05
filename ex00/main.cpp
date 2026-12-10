#include "Bureaucrat.hpp"

int main(void){
	std::cout << " ==== TEST 1: valid creation ==== " << std::endl;
	try
	{
		Bureaucrat employee1("Bob", 42);
		std::cout << employee1 << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << " ==== TEST 2: grade 0 ==== " << std::endl;
	try
	{
		Bureaucrat tooHigh("Bob", 0);
		std::cout << tooHigh << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << " ==== TEST 3: grade 151 ==== " << std::endl;
	try
	{
		Bureaucrat tooLow("Bob", 151);
		std::cout << tooLow << std::endl;
	}
	catch (Bureaucrat::GradeTooLowException &e)
	{
		std::cout << "GradeTooLowException: " << e.what() << std::endl;
	}
	std::cout << " ==== TEST 4: increment on grade 1  ==== " << std::endl;
	Bureaucrat boss("Boss", 1);
	try
	{
		boss.incrementGrade();
		std::cout << "never printed" << std::endl;
	}
	catch(std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << boss << std::endl; // tjr 1 
	std::cout << " ==== TEST 5: decrement on grade 150  ==== " << std::endl;
	Bureaucrat intern("Intern", 150);
	try
	{
		intern.decrementGrade();
		std::cout << "never printed" << std::endl;
	}
	catch(std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << intern << std::endl; // tjr 1 
	std::cout << " ==== TEST 6: increment/decrement  ==== " << std::endl;
	try
	{
		Bureaucrat bub("Bub", 50);
		bub.incrementGrade();
		std::cout << bub << std::endl;
		bub.decrementGrade();
		std::cout << bub << std::endl;
	}
	catch(std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
	std::cout << " ==== TEST 6: copy/operator=  ==== " << std::endl;
	Bureaucrat a("Adem", 10);
	Bureaucrat b(a);
	Bureaucrat c("Tom", 100);
	std::cout << b << std::endl;
	c = a;
	std::cout << c << std::endl;
	return (0);
}