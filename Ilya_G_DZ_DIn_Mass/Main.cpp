#include <iostream>
#include <Windows.h>

void SetMemory(int*& ptr, int& size)
{
	if (ptr != nullptr)
	{
		delete[] ptr;
	}
	ptr = new int[size] {};
}

void FillArray(int*& ptr, int& size)
{
	for (int i = 0; i < size; i++)
	{
		ptr[i] = rand() % 101 - 50;
	}
}

void PrintArray(int*& ptr, int& size)
{
	for (size_t i = 0; i < size; i++)
	{
		std::cout << ptr[i] << " ";
	}
	std::cout << "\n";
}

void DelArray(int*& ptr)
{
	if (ptr == nullptr)
	{
		return;
	}
	delete[] ptr;
	ptr = nullptr;
}

void AddToEndArray(int*& ptr, int& size, int& element)
{
	int* temp = new int[size + 1] {};

	for (size_t i = 0; i < size; i++)
	{
		temp[i] = ptr[i];
	}

	temp[size] = element;

	delete[] ptr;

	ptr = temp;

	temp = nullptr;

	size++;
}

void InsertToArray(int*& ptr, int& size, int& index, int& element)
{
	if (index < 0 || index > size)
	{
		return;
	}

	int* temp = new int[size + 1] {};

	for (int i = 0; i < index; i++)
	{
		temp[i] = ptr[i];
	}

	temp[index] = element;

	for (int i = index; i < size; i++)
	{
		temp[i + 1] = ptr[i];
	}

	delete[] ptr;
	ptr = temp;
	temp = nullptr;
	size++;
}

void DelFromArray(int*& ptr, int& size, int& index)
{
	if (ptr == nullptr || size <= 0 || index < 0 || index >= size)
	{
		return;
	}

	if (size == 1)
	{
		delete[] ptr;
		ptr = nullptr;
		size = 0;
		return;
	}

	int* temp = new int[size - 1] {};

	for (int i = 0; i < index; i++)
	{
		temp[i] = ptr[i];
	}

	for (int i = index + 1; i < size; i++)
	{
		temp[i - 1] = ptr[i];
	}

	delete[] ptr;
	ptr = temp;
	temp = nullptr;
	size--;
}

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	int size = 5;
	int* ptr = nullptr;
	int element = 10;
	int index = 3;

	SetMemory(ptr, size);

	FillArray(ptr, size);
	PrintArray(ptr, size);

	AddToEndArray(ptr, size, element);
	PrintArray(ptr, size);

	InsertToArray(ptr, size, index, element);
	PrintArray(ptr, size);

	DelFromArray(ptr, size, index);
	PrintArray(ptr, size);

	DelArray(ptr);


	return 0;
}