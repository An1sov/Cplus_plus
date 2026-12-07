﻿/*Зміст:
10   - Вибірка елементів матриці за простим добутком індексів (динаміка + функції)





*/

//Вибірка елементів матриці за простим добутком індексів (динаміка + функції)
/*
//Задано динамічну матрицю цілих чисел A розміром n*m.
//Сформувати новий динамічний одновимірний масив B точного розміру з усіх елементів матриці A, 
//для яких добуток індексів i*j не є простим числом.Вивести початкову матрицю та 
//отриманий масив B(якщо жоден елемент не підходить — вивести відповідне повідомлення).
#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

bool proste(int n);
void newArrayB(int&, int**, int, int);

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand((unsigned)time(NULL));
	int n, m;

	cout << "Введть натуральне число n та m: ";
	cin >> n >> m;
	while (n <= 0 || m <= 0) {
		cout << "!Натуральні (n > 0 та m > 0) число n та m: ";
		cin >> n >> m;
	}

	int** arrayA = new int*[n];
	for (int i = 0; i < n; i++)
		arrayA[i] = new int[m];

	cout << "Заповнення та вивід матриці: " << endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			arrayA[i][j] = rand() % 100 - 30;
			cout << "a[" << i << "][" << j << "] " << ' ' << arrayA[i][j] << '\t';
		}
		cout << endl;
	}

	int k = countK(arrayA, n, m);
	cout << "K = "<< k << endl;

	if (k > 0) {
		newArrayB(k, arrayA, n, m);
	}
	else {
		cout << "Результату немає.";
	}
	

	for (int i = 0; i < n; i++)
		delete[] arrayA[i];
	delete[] arrayA;

	_getch();
	return 0;
}

int countK(int** arrayA, int n, int m) {
	int k = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (proste(j * i))
				k++;
		}
	}
	return k;
}

bool proste(int n){
	bool f = true;
	if (n < 2) {
		return false;
	}
		
	for (int d = 2; d <= n / 2; d++)
		if (n % d == 0)
		{
			f = false;
			break;
		}
	return f;
}

void newArrayB(int& k, int** arrayA, int n, int m) {
	int* arrayB = new int[k];
	int l = 0;
	cout << "Елементи arrayA добуток індексів i * j є простим числом: " << endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (proste(j * i)) {
				cout << "a[" << i << "][" << j << "] " << '\t';
				arrayB[l] = arrayA[i][j];
				l++;
			}
		}
	}
	cout << endl;

	cout << "\nРезультат: " << endl;
	for (int i = 0; i < k; i++)
		cout << "b[" << i << "] " << ' ' << arrayB[i] << '\t';

	delete[] arrayB;
}
*/

