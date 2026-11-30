#include <iostream>
#include <Windows.h>
#include <conio.h>
#include <fstream>
using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	ifstream fInp("start.txt");
	if (!fInp) {
		cout << "Помилка відкриття файлу start.txt!";
		return 1;
	}
    ofstream fOut("final.txt");
    if (!fOut) {
        cout << "Помилка створення файлу final.txt!" << endl;
        fInp.close();
        return 2;
    }

    char symbol;

    while (fInp.peek() != EOF) {
        streampos lineStart = fInp.tellg();
        bool hasLatin = false;

        while (fInp.get(symbol)) {
            if ((symbol >= 'A' && symbol <= 'Z') || (symbol >= 'a' && symbol <= 'z'))
                hasLatin = true;

            if (symbol == '\n')
                break;
        }

        if (hasLatin == false) {
            fInp.clear();
            fInp.seekg(lineStart);

            while (fInp.get(symbol)) {
                fOut.put(symbol);
                if (symbol == '\n')
                    break;
            }
        }
    }

	fInp.close();
	fOut.close();

	cout << "Готово! Результат записано у final.txt" << endl;

	_getch();
	return 0;
}