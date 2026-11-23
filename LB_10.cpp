#include <iostream>
#include <Windows.h>
#include <conio.h>
using namespace std;

struct Square {
	double a, x, y;
};

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int n;
	cout << "Введіть натуральне число n: ";
	cin >> n;
	while (n <= 0) {
		cout << "Повторно введіть НАТУРАЛЬНЕ число n (n>0): ";
		cin >> n;
	}

	Square* squares = new Square[n];
	for (int i = 0; i < n; i++) {
		cout << "Квадрат #" << i + 1 << " (сторона a, центр x, y): ";
		cin >> squares[i].a >> squares[i].x >> squares[i].y;
	}
	
	double maxLeftX, minRightX, maxBottomY, minTopY;

	maxLeftX = squares[0].x - (squares[0].a / 2.0); 
	minRightX = squares[0].x + (squares[0].a / 2.0);
	maxBottomY = squares[0].y - (squares[0].a / 2.0);
	minTopY = squares[0].y + (squares[0].a / 2.0);

	for (int i = 1; i < n; i++) {
		double leftX, rightX, bottomY, topY;

		leftX = squares[i].x - (squares[i].a / 2);
		rightX = squares[i].x + (squares[i].a / 2);
		bottomY = squares[i].y - (squares[i].a / 2);
		topY = squares[i].y + (squares[i].a/2);

		if (leftX > maxLeftX)
			maxLeftX = leftX;
		if (rightX < minRightX)   
			minRightX = rightX;
		if (bottomY > maxBottomY) 
			maxBottomY = bottomY;
		if (topY < minTopY)       
			minTopY = topY;
	}

	if (maxLeftX <= minRightX && maxBottomY <= minTopY) {
		double resX, resY;
		resX = (maxLeftX + minRightX) / 2.0;
		resY = (maxBottomY + minTopY) / 2.0;
		cout << "Спільна точка існує!" << endl;
		cout << "Координати однієї зі спільних точок: (" << resX << "; " << resY << ")" << endl;
	}
	else {
		cout << "Точок, що належать усім квадратам, не існує.";
	}

	delete[] squares;

	_getch();
	return 0;
}