#include <iostream>
#include <string>
#include "Array.hpp"

int	main(void)
{
	std::cout << "--- tableau vide ---" << std::endl;
	Array<int>	empty;

	std::cout << "size : " << empty.size() << std::endl;
	try
	{
		std::cout << empty[0] << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception : " << e.what() << std::endl;
	}

	std::cout << "\n--- tableau de 5 int ---" << std::endl;
	Array<int>	numbers(5);

	for (unsigned int i = 0; i < numbers.size(); i++)
		std::cout << numbers[i] << " ";
	std::cout << "(init par defaut)" << std::endl;
	for (unsigned int i = 0; i < numbers.size(); i++)
		numbers[i] = (i + 1) * 10;
	for (unsigned int i = 0; i < numbers.size(); i++)
		std::cout << numbers[i] << " ";
	std::cout << std::endl;

	std::cout << "\n--- constructeur de copie ---" << std::endl;
	Array<int>	copy(numbers);

	copy[0] = 999;
	std::cout << "numbers[0] = " << numbers[0] << std::endl;
	std::cout << "copy[0]    = " << copy[0] << std::endl;

	std::cout << "\n--- operateur = ---" << std::endl;
	Array<int>	assign;

	assign = numbers;
	assign[1] = 777;
	std::cout << "numbers[1] = " << numbers[1] << std::endl;
	std::cout << "assign[1]  = " << assign[1] << std::endl;

	std::cout << "\n--- hors limites ---" << std::endl;
	try
	{
		std::cout << numbers[5] << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception : " << e.what() << std::endl;
	}

	std::cout << "\n--- tableau const ---" << std::endl;
	const Array<int>	constArr(numbers);

	std::cout << "constArr[2] = " << constArr[2] << std::endl;

	std::cout << "\n--- tableau de string ---" << std::endl;
	Array<std::string>	words(3);

	words[0] = "hello";
	words[1] = "42";
	words[2] = "paris";
	for (unsigned int i = 0; i < words.size(); i++)
		std::cout << words[i] << " ";
	std::cout << std::endl;

	return (0);
}
