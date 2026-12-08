#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <time.h>
using namespace std;

void vyvidArray(int*, int);
bool parnaDodatna(int);
void swapEl(int&, int&);
void sortArray(int*, int);

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand((unsigned)time(NULL));

	int n, k = 0;
	cout << "Введіть натуральне число n: ";
	cin >> n;
	while (n <= 0) {
		cout << "Заново введіть натуральне число n (n > 0): ";
		cin >> n;
	}

	int* arrayA = new int[n];
	for (int i = 0; i < n; i++) {
		arrayA[i] = rand() % 101 - 20;
		if (parnaDodatna(arrayA[i]))
			k++;
	}
	cout << "Початкова послідовність: " << endl;
	vyvidArray(arrayA, n);
	
	if (k > 0) {
		int* arrayB = new int[k];

		k = 0;
		for (int i = 0; i < n; i++) {
			if (parnaDodatna(arrayA[i])) {
				arrayB[k] = arrayA[i];
				k++;
			}
		}

		sortArray(arrayB, k);
		cout << "\nНова послідовність (відсортована):" << endl;
		vyvidArray(arrayB, k);

		delete[] arrayB;
	}
	else {
		cout << "\nПослідовність немає позитивних парних чисел";
	}
	
	delete[] arrayA;

	_getch();
	return 0;
}

void vyvidArray(int* arrayN, int n) {
	for (int i = 0; i < n; i++)
		cout << "a[" << i << "] " << ' ' << arrayN[i] << endl;
}

bool parnaDodatna(int n) {
	bool found = false;
	if (n < 1)
		return found;
	if ((n % 2) == 0)
		found = true;
	return found;
}

void swapEl(int& a, int& b) {
	int temp = a;
	a = b;
	b = temp;
}

void sortArray(int* arrayB, int k) {
	for (int i = 0; i < k - 1; i++) {
		for (int j = 0; j < k - 1; j++) {
			if (arrayB[j] > arrayB[j + 1]) {
				swapEl(arrayB[j], arrayB[j + 1]);

			}
		}
	}
}