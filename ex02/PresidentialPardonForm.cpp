#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm(std::string target) :
AForm("Presidential", 25, 5),
_target(target)
{
}

PresidentialPardonForm::~PresidentialPardonForm() {}

void PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
	checkExecute(executor);

	std::cout << _target
	<< " has been pardoned by Zaphod Beeblebrox"
	<< std::endl;
}
