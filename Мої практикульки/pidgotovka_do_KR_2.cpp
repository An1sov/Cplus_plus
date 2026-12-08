﻿/*Зміст:  Якщо виникає помилка при запуску завдання -> зверху все закоментувати '//' або видалити код з верху!
10   - Вибірка елементів матриці за простим добутком індексів (динаміка + функції)
120  - Обмін min та max елементів із простою сумою індексів (динаміка + функції + посилання)
247  - Обмін рядків матриці з min та max сумою через вказівники (динаміка + функції + вказівники)
357  - Формування нової матриці B за умовою !! + суми по стовпцях (динаміка + функції + вказівники/посилання)
499  - Видалення рядка з максимальним елементом (динаміка + функції + вказівники/посилання)
595  - Пошук і обмін стовпців із мінімальною та максимальною сумою в дійсній матриці (double**)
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

//Обмін рядків матриці з min та max сумою через вказівники (динаміка + функції + вказівники)
/*
//Ввести натуральні числа n та m(n > 0, m > 0) із перевіркою коректності введення.
//Створити динамічну матрицю цілих чисел розміром n*m, заповнити її випадковими цілими
//числами з діапазону [-50; 20] та вивести на екран(разом із сумою
//кожного рядка — так одразу легше перевіряти результат). Знайти індекси рядків із мінімальною
//та максимальною сумою елементів і поміняти ці два рядки місцями не поелементно,
//а обміном вказівників на рядки. Вивести знайдені номери рядків, їхні суми та результуючу матрицю.

#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

void findMinMaxSumN(int**, int, int, int*, int*, int*, int*);
void swapArray(int**, int, int, int);
void arrayOut(int**, int, int);

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand((unsigned)time(NULL));

	int n, m;
	cout << "Введіть натуральне значення n та m: ";
	cin >> n >> m;
	while (n <= 0) {
		cout << "Введіть НАТУРАЛЬНЕ (n > 0) n: ";
		cin >> n;
	}
	while (m <= 0) {
		cout << "Введіть НАТУРАЛЬНЕ (m > 0) m: ";
		cin >> m;
	}

	int** arrayA = new int* [n];
	for (int i = 0; i < n; i++)
		arrayA[i] = new int[m];


	for (int i = 0; i < n; i++) {
		int sumN = 0;
		for (int j = 0; j < m; j++) {
			arrayA[i][j] = rand() % 71 - 50;
			cout << "a[" << i << "][" << j << "] " << ' ' << arrayA[i][j] << '\t';
			sumN += arrayA[i][j];
		}
		cout << "Сума рядка: " << sumN;
		cout << endl;
	}

	int minSumN, maxSumN, minI, maxI;

	findMinMaxSumN(arrayA, n, m, &minSumN, &maxSumN, &minI, &maxI);
	cout << "Мінімальна сума елементів рядка: " << minSumN << " рядок #" << minI << endl;
	cout << "Максимальна сума елементів рядка: " << maxSumN << " рядок #" << maxI << endl;

	swapArray(arrayA, m, minI, maxI);
	arrayOut(arrayA, n, m);

	for (int i = 0; i < n; i++)
		delete[] arrayA[i];
	delete[] arrayA;

	_getch();
	return 0;
}

void findMinMaxSumN(int** arrayA, int n, int m, int* minSumN, int* maxSumN, int* minI, int* maxI) {
	bool found = false;
	for (int i = 0; i < n; i++) {
		int sumN = 0;
		for (int j = 0; j < m; j++) {
			sumN += arrayA[i][j];
		}
		if (found == false) {
			*minSumN = sumN;
			*maxSumN = sumN;
			*minI = i;
			*maxI = i;
			found = true;
		}else if (*minSumN > sumN) {
			*minSumN = sumN;
			*minI = i;
		}else if (*maxSumN < sumN) {
			*maxSumN = sumN;
			*maxI = i;
		}
	}
}

void swapArray(int** arrayA, int m, int minI, int maxI) {
	int* temp = arrayA[minI];
	arrayA[minI] = arrayA[maxI];
	arrayA[maxI] = temp;

}

void arrayOut(int** arrayA, int n, int m) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << "a[" << i << "][" << j << "] " << ' ' << arrayA[i][j] << '\t';
		}
		cout << "Рядок #" << i;
		cout << endl;
	}
}
*/

//Формування нової матриці B за умовою + суми по стовпцях (динаміка + функції + вказівники/посилання)
/*
//Ввести натуральні числа n та m (n > 0, m > 0) із перевіркою коректності введення. 
//Створити динамічну матрицю цілих чисел A розміром n * m, заповнити її випадковими 
//цілими числами з діапазону [-20; 20] та вивести на екран.
// 1) Сформувати нову динамічну матрицю B розміром n * m, яка відрізняється від A тим,
// що замість усіх парних елементів матриці A стоїть число 1, якщо добуток індексів 
// рядка й стовпця (i * j) не є простим числом (усі інші елементи просто копіюються з A без змін). 
// Одночасно порахувати загальну кількість виконаних замін. 
// 2) Для отриманої матриці B обчислити суму елементів кожного стовпця і записати 
// ці суми в новий динамічний одновимірний масив colSums розміром m.

#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

void vyvidArray(int**, int, int);
bool parna(int);
bool proste(int);
void inArrayB(int**, int**, int, int, int&);
void SumColB(int**, int*, int, int);

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand((unsigned)time(NULL));

	int n, m;
	cout << "Введіть натуральні числа n та m: ";
	cin >> n >> m;
	while (n <= 0) {
		cout << "Заново введіть число n (n > 0): ";
		cin >> n;
	}
	while (m <= 0) {
		cout << "Заново введіть число m (m > 0): ";
		cin >> m;
	}

	int** arrayA = new int* [n];
	int** arrayB = new int* [n];

	for (int i = 0; i < n; i++) {
		arrayA[i] = new int[m];
		arrayB[i] = new int[m];
	}

	int* arrayColSums = new int[m];

	cout << "Матриця А: " << endl;
	for (int i = 0; i < n; i++)
		for (int j = 0; j < m; j++)
			arrayA[i][j] = rand() % 41 - 20;
	vyvidArray(arrayA, n, m);

	int k = 0;
	inArrayB(arrayA, arrayB, n, m, k);
	cout << "\nМатриця B: " << endl;
	vyvidArray(arrayB, n, m);

	cout << "Кількість виконаних замін: " << k << endl;

	cout << "\nColSums: " << endl;
	SumColB(arrayB, arrayColSums, n, m);
	for (int i = 0; i < m; i++) {
			cout << "s[" << i << "]" << ' ' << arrayColSums[i];
		cout << endl;
	}
	for (int i = 0; i < n; i++){
		delete[] arrayA[i];
		delete[] arrayB[i];
	}
	delete[] arrayA;
	delete[] arrayB;
	delete[] arrayColSums;

	_getch();
	return 0;
}

void vyvidArray(int** arrayN, int n, int m) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << "el[" << i << "][" << j << "] " << ' ' << arrayN[i][j] << '\t';
		}
		cout << endl;
	}
}

bool parna(int n) {
	bool found = false;
	if ((n % 2) == 0)
		found = true;
	return found;
}

bool proste(int n) {
	bool found = true;
	if (n < 2) 
		return false;

	for (int d = 2; d <= n / 2; d++) {
		if (n % d == 0) {
			found = false;
			break;
		}
	}
	return found;
}

void inArrayB(int** arrayA, int** arrayB, int n, int m, int& k) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (parna(arrayA[i][j])) {
				if (proste(i * j)) {
					arrayB[i][j] = arrayA[i][j];
				}
				else {
					k++;
					arrayB[i][j] = 1;
				}
			}
			else {
				arrayB[i][j] = arrayA[i][j];
			}
		}
	}
}

void SumColB(int** arrayB, int* arrayColSums, int n, int m) {
	for (int j = 0; j < m; j++) {
		int sum = 0;
		for (int i = 0; i < n; i++) {
			sum += arrayB[i][j];
		}
		arrayColSums[j] = sum;
	}
}
*/

//Видалення рядка з максимальним елементом (динаміка + функції + вказівники/посилання)
/*
//Ввести натуральні числа n та m (n > 0, m > 0) із перевіркою коректності введення.
//Створити динамічну матрицю цілих чисел розміром n * m, заповнити її випадковими цілими
//числами з діапазону [-50; 50] та вивести на екран.
// 1)Знайти максимальний елемент матриці та номер рядка, у якому він знаходиться
// (якщо однакових максимумів кілька — взяти перший знайдений).
// 2)Видалити цей рядок із динамічної матриці (звільнивши пам'ять самого рядка,
// зсунувши вказівники на наступні рядки вгору та зменшивши n на 1).
#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

void vyvidArray(int**, int, int);
void findMax(int**, int, int, int*, int*);

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand((unsigned)time(NULL));

	int n, m;
	cout << "Введіть натуральні числа n та m: ";
	cin >> n >> m;
	while (n <= 0) {
		cout << "Знову введіть натуральне n (n > 0): ";
		cin >> n;
	}
	while (m <= 0) {
		cout << "Знову введіть натуральне m (m > 0): ";
		cin >> m;
	}

	int** arrayA = new int* [n];
	for (int i = 0; i < n; i++)
		arrayA[i] = new int[m];

	for (int i = 0; i < n; i++)
		for (int j = 0; j < m; j++)
			arrayA[i][j] = rand() % 101 - 50;
	vyvidArray(arrayA, n, m);
	int max, rowN;
	findMax(arrayA, n, m, &max, &rowN);
	cout << "Максимальний елемент матриці: " << max << ' ' << "рядок #" << rowN << endl;

	
	delete[] arrayA[rowN];
	for (int i = rowN; i < n - 1; i++) {
		arrayA[i] = arrayA[i + 1];
	}

	n--;
	if (n > 0) {
		vyvidArray(arrayA, n, m);
	}
	else {
		cout << "Матриця стала порожньою." << endl;
	}

	for (int i = 0; i < n; i++)
		delete[] arrayA[i];
	delete[] arrayA;

	_getch();
	return 0;
}

void vyvidArray(int** array, int n, int m) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << "el[" << i << "][" << j << "] " << ' ' << array[i][j] << '\t';
		}
		cout << endl;
	}
}

void findMax(int** arrayA, int n, int m, int* max, int* rowN) {
	bool f = false;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (f == false){
				*rowN = i;
				*max = arrayA[i][j];
				f = true;
			}
			if (*max < arrayA[i][j]) {
				*rowN = i;
				*max = arrayA[i][j];
			}
		}
	}
}
*/

//Пошук і обмін стовпців із мінімальною та максимальною сумою в дійсній матриці (double**)
/*
//Ввести натуральні числа m (рядки) та n (стовпці) із перевіркою (m > 0, n > 0). 
//Створити динамічну дійсну матрицю A розміром m * n, заповнити її випадковими
//дійсними числами та вивести на екран.
// 1)Описати функцію, що обчислює й повертає суму елементів k-го стовпця 
// дійсної матриці.Використовуючи цю функцію, знайти номери стовпців із 
// мінімальною та максимальною сумою елементів (а також самі ці суми).
// 2)Використовуючи цю функцію, знайти номери стовпців із мінімальною та максимальною сумою елементів (а також самі ці суми).
// 3)Поміняти знайдені стовпці місцями(без std::swap).

#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

void vyvid(double**, int, int);
void sumColEl(double**, int, int, double&, double&, int&, int&);
void swapArray(double**, int, int, int);

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand((unsigned)time(NULL));

	int m, n;
	cout << "Введіть натуральні числа m та n: ";
	cin >> m >> n;
	while (m <= 0) {
		cout << "Заново введіть натуральне число m: ";
		cin >> m;
	}
	while (n <= 0) {
		cout << "Заново введіть натуральне число n: ";
		cin >> n;
	}

	double** arrayA = new double* [m];
	for (int i = 0; i < m; i++)
		arrayA[i] = new double[n];

	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			arrayA[i][j] = (rand() % 101 - 50)/5.0;
		}
	}
	vyvid(arrayA, m, n);

	double minSum, maxSum;
	int minCol, maxCol;

	sumColEl(arrayA, m, n, minSum, maxSum, minCol, maxCol);
	if (minCol == maxCol) {
		cout << "В цьому випадку немає cтовпеця з мінімальною/максимальною сумою елем." << endl;
		cout << "Поміняти знайдені стовпці місцями НЕ ВИЙДЕ" << endl;
	}
	else {
		cout << minCol << ' ' << "cтовпець з мінімальною сумою елем.: " << minSum << endl;
		cout << maxCol << ' ' << "cтовпець з максимальною сумою елем.: " << maxSum << endl;

		swapArray(arrayA, m, minCol, maxCol);
		cout << "\nРезультат: " << endl;
		vyvid(arrayA, m, n);
	}

	for (int i = 0; i < m; i++)
		delete[] arrayA[i];
	delete[] arrayA;

	_getch();
	return 0;

}

void vyvid(double** arrayA, int m, int n) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << "a[" << i << "][" << j << "] " << ' ' << arrayA[i][j] << '\t';
		}
		cout << endl;
	}
}

void sumColEl(double** arrayA, int m, int n, double& minSum, double& maxSum, int& minCol, int& maxCol) {
	bool found = false;
	for (int j = 0; j < n; j++) {
		double sumCol = 0;
		for (int i = 0; i < m; i++) {
			sumCol += arrayA[i][j];
		}
		if (found == false) {
			minSum = sumCol;
			maxSum = sumCol;
			minCol = maxCol = j;
			found = true;
		}
		else {
			if (minSum > sumCol) {
				minSum = sumCol;
				minCol = j;
			}
			if (maxSum < sumCol) {
				maxSum = sumCol;
				maxCol = j;
			}
		}
		cout << "Сума елементів " << j << "-го стовпчика" << ' ' << sumCol << endl;	
	}
}

void swapArray(double** arrayA, int m, int minCol, int maxCol) {
	for (int i = 0; i < m; i++) {
		double temp = arrayA[i][minCol];
		arrayA[i][minCol] = arrayA[i][maxCol];
		arrayA[i][maxCol] = temp;
	}
}
*/