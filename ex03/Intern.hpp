#ifndef INTERN_H
#define INTERN_H

#include <string>

class AForm;
class Intern{
	private:
	AForm *_createShrubbery(const std::string &target) const;
	AForm *_createRobotomy(const std::string &target) const;
	AForm *_createPresidential(const std::string &target) const;

	public:
	Intern(void);
	Intern(const Intern &other);
	Intern &operator=(const Intern &other);
	~Intern(void);

	AForm *makeForm(const std::string &form, const std::string &target) const;
};

#endif