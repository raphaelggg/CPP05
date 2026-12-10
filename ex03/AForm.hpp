#ifndef AForm_H
#define AForm_H

#include <string>
#include <iostream>
#include <exception>

class Bureaucrat;
class AForm{
	private:
	const std::string _name;
	bool _signed;
	const int _gradeSign;
	const int _gradeExec;

	protected:
	virtual void execAction(void) const = 0;

	public:
	AForm(void);
	AForm(std::string name, int gradeSign, int gradeExec);
	AForm(const AForm &other);
	AForm &operator=(const AForm &other);
	virtual ~AForm(void);

	const std::string &getName(void) const;
	bool getSignedStatus(void) const;
	int getGradeToSign(void) const;
	int getGradeToExec(void) const;
	void beSigned(const Bureaucrat &bureaucrat);
	//added
	void execute(const Bureaucrat &executor) const;

	class GradeTooHighException : public std::exception{
		public:
		virtual const char *what() const throw();
	};
	class GradeTooLowException : public std::exception{
		public:
		virtual const char *what() const throw();
	};
	class FormNotSignedException : public std::exception{
		public:
		virtual const char *what() const throw();
	};
};

std::ostream &operator<<(std::ostream &out, const AForm &other);

#endif