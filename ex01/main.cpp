#include "iter.hpp"



int main()
{
	int arr[] = {1, 2, 3, 4, 5};
	int length = sizeof(arr) / sizeof(arr[0]);

	std::cout << "Original array: ";
	iter(arr, length, printer);
	std::cout << std::endl;

	return 0;
}
