#include <iostream>
#include <Windows.h>

int Plus(int a, int b)
{
	return a + b;
}

int Minus(int a, int b)
{
	return a - b;
}

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	//тип_возврата(*имя_массива[размер])(типы_параметров) = { функция_1, функция_2, ... };

	int (*funcs[2])(int, int) = { Plus, Minus };

	std::cout << "Plus: " << funcs[0](5, 3) << "\n";

	std::cout << "Minus: " << funcs[1](5, 3) << "\n";

	return 0;
}