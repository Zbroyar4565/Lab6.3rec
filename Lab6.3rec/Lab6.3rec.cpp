
#include <iostream>
#include <Windows.h>
#include <cmath>
using namespace std;

void CreateRec(int* a, const int size, const int Low, const int High, int i = 0)
{
	if (i < size)
	{
		a[i] = Low + rand() % (High - Low + 1);
		CreateRec(a, size, Low, High, i + 1);
	}
}


void PrintRec(int* a, const int size, int i = 0)
{
	if (i < size)
	{
		cout << a[i] << " ";
		PrintRec(a, size, i + 1);
	}
	else
	{
		cout << endl;
	}
}

void SwapElemsWithOddAndEvenIndicesRec(int* a, const int size, int i = 0)
{
	if (i < size - 1)
	{
		swap(a[i], a[i + 1]);
		SwapElemsWithOddAndEvenIndicesRec(a, size, i + 2);
	}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand((int)time(NULL));
	const int n = 10;
	int a[n];
	int Low = -10;
	int High = 10;
	CreateRec(a, n, Low, High, 0);
	cout << "Початковий масив: " << endl;
	PrintRec(a, n);
	cout << "Масив після перестановки елементів з непарними та парними індексами: " << endl;
	SwapElemsWithOddAndEvenIndicesRec(a, n, 0);
	PrintRec(a, n);
}

