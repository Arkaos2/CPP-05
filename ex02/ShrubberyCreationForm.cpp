#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : AForm("Shrubbery", 145, 137), _target(target)
{
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	checkExecute(executor);

	std::ofstream file((_target + "_shrubbery").c_str());

	file << "   /\\\n";
	file << "  /\\\\\n";
	file << " /\\\\\\\\\n";
	file << "   ||\n";

	file.close();
}
