#ifndef FORM_H
#define FORM_H

#include <string>
#include <iostream>
#include <exception>

class Bureaucrat;
class Form{
	private:
	const std::string _name;
	bool _signed;
	const int _gradeSign;
	const int _gradeExec;

	public:
	Form(void);
	Form(std::string name, int gradeSign, int gradeExec);
	Form(const Form &other);
	Form &operator=(const Form &other);
	~Form(void);

	const std::string &getName(void) const;
	bool getSignedStatus(void) const;
	int getGradeToSign(void) const;
	int getGradeToExec(void) const;
	void beSigned(const Bureaucrat &bureaucrat);
	
	class GradeTooHighException : public std::exception{
		public:
		virtual const char *what() const throw();
	};
	class GradeTooLowException : public std::exception{
		public:
		virtual const char *what() const throw();
	};
};

std::ostream &operator<<(std::ostream &out, const Form &other);

#endif