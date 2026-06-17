#include <iostream>

int Square(int number) 
{
	return number * number;
}

int Cube(int number)
{
	return number * number * number;
}

int main()
{
	int number;

	std::cout << "Enter number: ";
	std::cin >> number;

	std::cout << "Square = " << Square(number) << '\n';

	std::cout << "Cube = " << Cube(number) << '\n';

	return 0;
}