#include "iter.hpp"
#include <string>
#include <cctype>

void	addOne(int &n)
{
	n++;
}

void	toUpper(std::string &s)
{
	for (size_t i = 0; i < s.length(); i++)
		s[i] = std::toupper(s[i]);
}

int	main(void)
{
	std::cout << "--- tableau d'int ---" << std::endl;
	int	arr[] = {1, 2, 3, 4, 5};

	iter(arr, 5, printer<int>);
	std::cout << std::endl;
	iter(arr, 5, addOne);
	iter(arr, 5, printer<int>);
	std::cout << std::endl;

	std::cout << "\n--- tableau de string ---" << std::endl;
	std::string	words[] = {"hello", "42", "paris"};

	iter(words, 3, printer<std::string>);
	std::cout << std::endl;
	iter(words, 3, toUpper);
	iter(words, 3, printer<std::string>);
	std::cout << std::endl;

	std::cout << "\n--- tableau const ---" << std::endl;
	const int	constArr[] = {10, 20, 30};

	iter(constArr, 3, printer<const int>);
	std::cout << std::endl;

	return (0);
}
