#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern() {}

Intern::Intern(const Intern& other)
{
	(void)other;
}

Intern& Intern::operator=(const Intern& other)
{
	(void)other;
	return *this;
}

Intern::~Intern() {}

AForm* Intern::makeForm(std::string formName, std::string target)
{
	std::string forms[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
	int index = -1;

	for (int i = 0; i < 3; i++)
	{
		if (forms[i] == formName)
		{
			index = i;
			break;
		}
	}

	switch (index)
	{
		case 0:
			std::cout << "Intern creates Shrubbery creation form" << std::endl;
			return new ShrubberyCreationForm(target);
		case 1:
			std::cout << "Intern creates Robotomy request form" << std::endl;
			return new RobotomyRequestForm(target);
		case 2:
			std::cout << "Intern creates Presidential pardon form" << std::endl;
			return new PresidentialPardonForm(target);
		default:
			throw UnknownFormException();
	}
}

const char* Intern::UnknownFormException::what() const throw()
{
	return "Unknown form type!";
}
