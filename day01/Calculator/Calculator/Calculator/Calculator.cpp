#include <iostream>

int main() {

double a;
double b;
char op;

std::cout << "Enter first number: ";
std::cin >> a;

std::cout << "Enter second number: ";
std::cin >> b;

std::cout << "Enter operation (+, -, /, *): ";
std::cin >> op;



if (op == '+') {
	std::cout << "Result = " << a + b << '\n';
	}
	if (op == '*') {
	std::cout << "Result = " << a * b << '\n';
	}
	if (op == '/' && b!=0) {
	std::cout << "Result = " << a / b << '\n';
	}
	if (op == '-') {
	std::cout << "Result = " << a - b << '\n';
	}
	return 0;
}
