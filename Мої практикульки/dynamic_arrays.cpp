//Сума мінімальних елементів кожного стовпця (динаміка)
/*
//Дано натуральні числа m, n ( 10 , n*m ) і дійсну матрицю розміру m×n.
//Знайти суму найменших значень елементів її стовпців.

#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL)); //для рандомізації

	int row, col;
	cout << "Введіть розмір дійсної матриці m*n: " << endl;
	cout << "m: ";
	cin >> row;
	cout << "n: ";
	cin >> col;

	double** array = new double*[row];
	for (int i = 0; i < row; i++) {
		array[i] = new double[col];
	}
	// тепер у мене є масив array[row][col]

	for (int i = 0; i < row; i++) { // заповнив масив
		for (int j = 0; j < col; j++) {
			array[i][j] = rand() % 100 - 30;
			cout << array[i][j] << '\t';
		}
		cout << endl;
	}

	double minSum = 0;

	for (int j = 0; j < col; j++) { //зовнішній цикл по стовпцях, внутрішній по рядках
		double minCol = array[0][j];  //присв, що minCol = найперший елем. j-стовпця(потім він заміниться на мін елем)
		for (int i = 0; i < row; i++) {
			if (array[i][j]  < minCol)
				minCol = array[i][j];
		}
		cout << minCol << endl;
		minSum += minCol;

	}
	cout << "Відповідь: " << minSum;

	for (int i = 0; i < row; i++)
		delete[] array[i];        // видаляю циклом кожен рядок
	delete[] array;   // потім видаляємо масив вказівників

	_getch();
	return 0;
}
*/

//Рахунок монотонних стовпців масиву (динаміка)
/*
//Дано натуральні числа m, n і дійсну матрицю розміру m * n. Визначити 
//кількість її стовпців, усі елементи яких утворюють монотонні послідовності 
//(строго зростальні або строго спадні).
#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL)); //для рандомізації

	int m, n;
	cout << "Введіть розмір матриці m*n: " << endl;
	cout << "m: ";
	cin >> m;
	cout << "n: ";
	cin >> n;

	//ств. масив array[m][n]
	double** array = new double* [m];
	for (int i = 0; i < m; i++)
		array[i] = new double[n];

	//Заповнення рандомом/вручну
	cout << "Заповнення дійсної матриці: " << endl;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			//array[i][j] = rand() % 100 - 30;
			cout << "a" << i << j << ' ' << '\t';
			cin >> array[i][j];
		}
		cout << endl;
	}
	cout << endl;

	cout << "Заповнена дійсна матриця - вівід: " << endl;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << "a" << i << j << ' ' << array[i][j] << '\t';
		}
		cout << endl;
	}
	cout << endl;

	//Реалізація монотонності
	int trueCol = 0;
	for (int j = 0; j < n; j++) {
		double poperedy = array[0][j];
		bool isZros = true, isSpad = true;
		for (int i = 1; i < m; i++) {
			//Як просрати годину
			//if(array[i][j] == poperedy){
			//	isZros = 0;
			//	isSpad = 0;
			//}
			//else if (array[i][j] > poperedy) {
			//	if (isSpad == 1 && isZros == 1) {
			//		isZros = 1;
			//		isSpad = 0;
			//	}
			//	else if ((isSpad == 1 && isZros == 0) || (isSpad == 0 && isZros == 0)) {
			//		isZros = 0;
			//		isSpad = 0;
			//	}
			//	else isZros = 1;
			//}
			//else if (array[i][j] < poperedy) {
			//	if(isSpad == 1 && isZros == 1){
			//		isZros = 0;
			//		isSpad = 1;
			//	}
			//	else if ((isSpad == 0 && isZros == 1) || (isSpad == 0 && isZros == 0)) {
			//		isZros = 0;
			//		isSpad = 0;
			//	}
			//	else isSpad = 1;
			//}
			if (array[i][j] <= poperedy)
				isZros = false; // якщо не більше — точно не зростає
			if (array[i][j] >= poperedy)
				isSpad = false; // якщо не менше — точно не спадає

			cout << "poperedy  " << poperedy << endl;
			poperedy = array[i][j];
			cout << "zaraz  " << poperedy << endl;
			cout << "isZros" << isZros << ' ' << "isSpad" << isSpad << endl;
		}

		if (isZros || isSpad) {
			trueCol++;
		}
		//if ((isSpad == 1 && isZros == 0) || (isSpad == 0 && isZros == 1)) {
		//	trueCol++;
		//}

		cout << endl;
	}
	cout << "Відповідь: " << trueCol;

	//Видалення динамічного мас
	for (int i = 0; i < m; i++)
		delete[] array[i];
	delete[] array;

	_getch();
	return 0;
}
*/

//Обмін рядків із min та max елементами (динаміка)
/*
// Описати функцію, що виконує обмін рядків з номерами k1 і k2 
// у дійсній матриці розміром m * n. Використовуючи цю функцію, 
// поміняти місцями рядки, що містять мінімальний і максимальний елементи.

//!!!Можна було зробити проще, бо ускладнення дає саме вивід в консоль
//min/max кожного рядка, але мені по кайфу) 

#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

void swapRows(double**, int&, int&, int&);
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL)); //для рандомізації

	int m, n;
	cout << "Введіть розмір дійсної матриці: " << endl;
	cout << "m: ";
	cin >> m;
	cout << "n: ";
	cin >> n;

	//ств. array[m][n]
	double** array = new double* [m];
	for (int i = 0; i < m; i++)
		array[i] = new double [n];

	// рандомно заповнив та вивів
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			array[i][j] = rand() % 100 - 30;
			cout << "a[" << i << j << "]  " << array[i][j] << '\t';
		}
		cout << endl;
	}

	//реалізація знаходження мін/макс рядків
	int  k1 = 0, k2 = 0;    //k1 - maxRow  k2 - minRow
	double minRow, maxRow;
	minRow = maxRow = array[0][0];
	cout << "min/max кожного рядка" << endl;
	for (int i = 0; i < m; i++) {
		double min, max;              // можна прибрати
		min = max = array[i][0];      // можна прибрати
		for (int j = 1; j < n; j++) {
			if (array[i][j] > max)   // для цих блоків до max/min додати зак. Row
				max = array[i][j];   
								     // та додати k1 = i;
			if (array[i][j] < min)
				min = array[i][j];
		}
		//все нижче можна нахер видалити
		cout << i << ' ' << "min: " << min << ' ' << "max: " << max << endl;
		if (maxRow < max) {  
			maxRow = max;
			k1 = i;
		}
			
		if (minRow > min) {
			minRow = min;
			k2 = i;
		}
	}

	cout << "k1: " << k1 << ' ' << maxRow << endl << "k2: " << k2 << ' ' << minRow;

	cout << "\nРезультат:\n";
	swapRows(array, n, k1, k2);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << "a[" << i << j << "]  " << array[i][j] << '\t';
		}
		cout << endl;
	}
	//звільнив пам'ять
	for (int i = 0; i < m; i++)
		delete[] array[i];
	delete[] array;

	_getch();
	return 0;
}

void swapRows(double** array, int& n, int& k1, int& k2) {
	//k1 - maxRow  k2 - minRow
	for (int j = 0; j < n; j++) {
		double temp = array[k1][j];
		array[k1][j] = array[k2][j];
		array[k2][j] = temp;
	}
}
*/

//