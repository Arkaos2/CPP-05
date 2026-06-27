#include "RobotomyRequestForm.hpp"
#include <cstdlib>

RobotomyRequestForm::RobotomyRequestForm(std::string target) : AForm("Robotomy", 72, 45), _target(target)
{
}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	checkExecute(executor);

	std::cout << "BZZZZZZZZZZZZZZ" << std::endl;

	if (rand() % 2)
		std::cout << _target << " robotomized successfully" << std::endl;
	else
		std::cout << "Robotomy failed" << std::endl;
}
