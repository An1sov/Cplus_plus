﻿/*Зміст:  Якщо виникає помилка при запуску завдання -> зверху все закоментувати '//' або видалити код з верху!
10   - Вибірка елементів матриці за простим добутком індексів (динаміка + функції)
120  - Обмін min та max елементів із простою сумою індексів (динаміка + функції + посилання)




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

//Обмін min та max елементів із простою сумою індексів (динаміка + функції + посилання)
/*
//Ввести натуральні числа n та m (n > 0, m > 0) із перевіркою коректності введення.
//Створити динамічну матрицю цілих чисел розміром n*m, заповнити її
//випадковими цілими числами з діапазону [-50; 50] та вивести на екран. 
//Серед усіх елементів матриці, для яких сума індексів рядка й стовпця (i + j) є простим числом, 
//знайти мінімальний і максимальний елементи та поміняти їх місцями (без використання std::swap). 
//Вивести знайдені мінімум і максимум (разом із їхніми індексами) та результуючу матрицю. Якщо 
//жодного елемента з простою сумою індексів у матриці немає — вивести відповідне повідомлення.

#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

bool proste(int);
bool findMinMax(int**, int, int, int&, int&, int&, int&, int&, int&);
void outputArray(int**, int, int);
void swapMinMax(int**, int, int, int, int);

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand((unsigned)time(NULL));

	int n, m;
	cout << "Введть натуральне число n та m: ";
	cin >> n >> m;
	while (n <= 0 ) {
		cout << "!Натуральне (n > 0) число n: ";
		cin >> n;
	}
	while (m <= 0) {
		cout << "!Натуральне (m > 0) число m: ";
		cin >> m;
	}

	int** arrayA = new int*[n];
	for (int i = 0; i < n; i++)
		arrayA[i] = new int[m];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			arrayA[i][j] = rand() % 101 - 50;
			cout << "a[" << i << "][" << j << "] " << ' ' << arrayA[i][j] << '\t';
		}
		cout << endl;
	}
	int minA, maxA, minI, maxI, minJ, maxJ;
	minI = maxI = minJ = maxJ = 0;

	if (findMinMax(arrayA, n, m, minA, maxA, minI, maxI, minJ, maxJ)) {
		cout << "Мінімальний елемент (за умовою): " << "a[" << minI << "][" << minJ << "] " << ' ' << minA << endl;
		cout << "Максимальний елемент (за умовою): " << "a[" << maxI << "][" << maxJ << "] " << ' ' << maxA << endl;
		swapMinMax(arrayA, minI, maxI, minJ, maxJ);

		outputArray(arrayA, n, m);
	}
	else cout << "Відповіді немає, бо елементів матриці, для яких сума індексів рядка й стовпця (i + j) є простим числом НЕ ІСНУЄ.";

	for (int i = 0; i < n; i++)
		delete[] arrayA[i];
	delete[] arrayA;

	_getch();
	return 0;
}

bool proste(int n) {
	bool f = true;
	if (n < 2)
		return false;
	for (int d = 2; d <= n / 2; d++)
		if (n % d == 0)
		{
			f = false;
			break;
		}
	return f;
}

bool findMinMax(int** arrayA, int n, int m, int& minA, int& maxA, int& minI, int& maxI, int& minJ, int& maxJ) {
	bool found = false;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (proste(i + j)) {
				if (found == false) {
					minA = arrayA[i][j];
					minI = i;
					minJ = j;
					maxA = arrayA[i][j];
					maxI = i;
					maxJ = j;
					found = true;
				}else if (minA > arrayA[i][j]) {
					minA = arrayA[i][j];
					minI = i;
					minJ = j;
				}
				if (maxA < arrayA[i][j]) {
					maxA = arrayA[i][j];
					maxI = i;
					maxJ = j;
				}
			}
		}
	}
	return found;
}

void outputArray(int** arrayA, int n, int m) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << "a[" << i << "][" << j << "] " << ' ' << arrayA[i][j] << '\t';
		}
		cout << endl;
	}
}

void swapMinMax(int** arrayA, int minI, int maxI, int minJ, int maxJ) {
	int poch = arrayA[minI][minJ];
	arrayA[minI][minJ] = arrayA[maxI][maxJ];
	arrayA[maxI][maxJ] = poch;
}
*/