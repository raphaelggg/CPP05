#ifndef SHRUBBERYCREATIONFORM_H
#define SHRUBBERYCREATIONFORM_H

#include "AForm.hpp"
#include <string>
#include <exception>

class ShrubberyCreationForm : public AForm {
	private:
	std::string _target;

	protected:
	virtual void execAction(void) const;

	public:
	ShrubberyCreationForm(void);
	ShrubberyCreationForm(std::string target);
	ShrubberyCreationForm(const ShrubberyCreationForm &other);
	ShrubberyCreationForm &operator=(const ShrubberyCreationForm &other);
	virtual ~ShrubberyCreationForm(void);

	class FileOpenException : public std::exception{
		public:
		virtual const char *what() const throw();
	};
};

#endif