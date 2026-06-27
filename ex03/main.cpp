#include "Bureaucrat.hpp"
#include "Intern.hpp"

int main()
{
	Bureaucrat boss("Boss", 1);
	Intern intern;

	try
	{
		std::cout << "=== Test Shrubbery Creation ===" << std::endl;
		AForm* form1 = intern.makeForm("shrubbery creation", "home");
		boss.signForm(*form1);
		boss.executeForm(*form1);
		delete form1;

		std::cout << "\n=== Test Robotomy Request ===" << std::endl;
		AForm* form2 = intern.makeForm("robotomy request", "Bender");
		boss.signForm(*form2);
		boss.executeForm(*form2);
		delete form2;

		std::cout << "\n=== Test Presidential Pardon ===" << std::endl;
		AForm* form3 = intern.makeForm("presidential pardon", "Arthur");
		boss.signForm(*form3);
		boss.executeForm(*form3);
		delete form3;

		std::cout << "\n=== Test Unknown Form ===" << std::endl;
		AForm* form4 = intern.makeForm("unknown form", "Someone");
		delete form4;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	return 0;
}
