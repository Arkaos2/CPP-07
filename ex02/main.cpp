#include <iostream>
#include "Array.hpp"

int main()
{
	Array<int> numbers(5);

	numbers[0] = 10;
	numbers[1] = 20;
	numbers[2] = 30;
	numbers[3] = 40;
	numbers[4] = 50;
	try{
	std::cout << "Size : " << numbers.size() << std::endl;

	for (unsigned int i = 0; i < numbers.size(); i++)
		std::cout << "numbers[" << i << "] = " << numbers[i] << std::endl;

	std::cout << "\nTest modification :" << std::endl;
	numbers[2] = 999;
	std::cout << "numbers[2] = " << numbers[2] << std::endl;

	std::cout << "\nTest copie :" << std::endl;
	Array<int> copy(numbers);

	copy[2] = 123;
	copy[4] = 67;
	std::cout << "numbers[2] = " << numbers[2] << std::endl;
	std::cout << "copy[2] = " << copy[2] << std::endl;
	std::cout << "numbers[4] = " << numbers[4] << std::endl;
	std::cout << "copy[6] = " << copy[6] << std::endl;


	}
	catch (std::exception &e){
		std::cout << "Exception capturée: " << e.what() << std::endl;
	}
	try{
		std::cout << "\nTest hors limites :" << std::endl;
		std::cout << "numbers[5] = " << numbers[4] << std::endl;
		std::cout << "numbers[5] = " << numbers[5] << std::endl;
	}
	catch (std::exception &e){
		std::cout << "Exception capturée: " << e.what() << std::endl;
	}
	return 0;
}
