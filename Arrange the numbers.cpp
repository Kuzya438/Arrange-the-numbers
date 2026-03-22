#include <iostream>
#include <cstdlib>

int main() {
	setlocale(LC_ALL, "RU");

	int variable1{}, variable2{}, variable3{};

	std::cout << "¬ведите первое число: ";
	std::cin >> variable1;
	std::cout << "¬ведите второе число: ";
	std::cin >> variable2;
	std::cout << "¬ведите третье число: ";
	std::cin >> variable3;

	int max = variable1 > variable2 ? (variable1 > variable3 ? variable1 : variable3) : (variable2 > variable3 ? variable2 : variable3);
	int min = variable1 < variable2 ? (variable1 < variable3 ? variable1 : variable3) : (variable2 < variable3 ? variable2 : variable3);
	int average = (max != variable1 && min != variable1) ? variable1 : ((max != variable2 && min != variable2) ? variable2 : variable3);
	
	std::cout << std::endl << "–езультат: " << max << " " << average << " " << min << std::endl;

	return EXIT_SUCCESS;
}