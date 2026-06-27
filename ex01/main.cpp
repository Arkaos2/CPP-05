#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	try
	{
		std::cout << "=== CAS 1 : Bureaucrat OK signe ===" << std::endl;

		Bureaucrat bob("Bob", 40);
		Form tax("TaxForm", 50, 20);

		std::cout << bob << std::endl;
		std::cout << tax << std::endl;

		bob.signForm(tax);

		std::cout << tax << std::endl;

		std::cout << "\n=== CAS 2 : Bureaucrat trop faible ===" << std::endl;

		Bureaucrat john("John", 100);
		Form permit("Permit", 50, 20);

		std::cout << john << std::endl;
		std::cout << permit << std::endl;

		john.signForm(permit);
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== FIN PROGRAMME ===" << std::endl;

	return 0;
}
