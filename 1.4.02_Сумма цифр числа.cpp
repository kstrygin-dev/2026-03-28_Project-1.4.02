#include <iostream>
#include <windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int chislo, sum = 0;
	
	std::cout << "Введите целое число:  " << std::endl;
	std::cin >> chislo;

	while (chislo != 0) {				
		sum += chislo % 10;
				chislo /= 10;						
	}

	std::cout << "Сумма цифр: " << sum << std::endl;

	return EXIT_SUCCESS;
}