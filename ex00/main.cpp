#include "Bureaucrat.hpp"

int main()
{
	try
	{
		Bureaucrat a("Alice", 3);
		Bureaucrat b("Ruben", 42);

		std::cout << a << std::endl;
		std::cout << b << std::endl;

		a.incrementGrade();
		std::cout << a << std::endl;

		a.incrementGrade(); // va throw
		std::cout << a << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception: " << e.what() << std::endl;
	}
}
