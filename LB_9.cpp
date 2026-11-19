/*
#include <iostream> 
#include <Windows.h>
#include <conio.h>
#include <string.h>

using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	char s[256];
	char delimit[] = " ,.!?;:";
	puts("Введіть рядок слів: ");
	gets_s(s, sizeof(s));

	char* context = NULL;
	char* word = strtok_s(s, delimit, &context); 
	int i = 0;
	while(word != NULL) {
		i++;
		word = strtok_s(NULL, delimit, &context);
	}
	cout << "Всього слів: " << i;

	_getch();
	return 0;
}
*/

//1. Пошук і заміна слів в тексті
/*
#include <iostream>
#include <string>
#include <conio.h>
#include <Windows.h>

using namespace std;

int main(){
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	string text, oldWord, newWord;
	cout << "Введіть речення: ";
	getline(cin, text);
	cout << "Яке слово шукаємо: ";
	cin >> oldWord;
	cout << "Введіть НОВЕ слово: ";
	cin.ignore(32767, '\n');
	getline(cin, newWord);

	int i = 0;
	size_t pos = text.find(oldWord);
	while (pos != string::npos) {
		i++;
		text.replace(pos, oldWord.length(), newWord);
		pos = text.find(oldWord, pos + newWord.length());
		//cout << "Ітерація (" << i << ")" << ' ' << text << '\n'; //для тестування
	}
	if (i == 0)
		cout << "Результатів немає";
		else cout << "Результат: " << text << endl << "Замін: " << i << endl << "Довжина: " << text.length();
	
	_getch();
	return 0;
}
*/

//2. Парсер шляху до файлу
#include <iostream>
#include <conio.h>
#include <string>
#include <windows.h>
using namespace std;
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
//   C:\Users\Admin\My Docs\lab_2.cpp
	string patch, rozsh, fileNameR;
	cout << "Введіть повний шлях до файлу в Windows-форматі: ";
	getline(cin, patch);
	
	fileNameR = patch.substr(patch.rfind("\\"));      // \lab_2.cpp
	fileNameR = fileNameR.erase(fileNameR.rfind("\\"), 1); // прибрав '\' -> lab_2.cpp
	
	cout << "Папка: " << patch.erase(patch.rfind("\\") + 1) << endl;

	if (fileNameR.find(".") != string::npos) {
		rozsh = fileNameR.substr(fileNameR.rfind("."));
		cout << "Ім'я файлу: " << fileNameR.erase(fileNameR.rfind(".")) << endl;

		cout << "Розширення: " << rozsh.erase(rozsh.find('.'), 1); //розширення
	}
	else {
		cout << "Ім'я файлу: " << fileNameR << endl;
		cout << "Розширення: відсутнє";
	}
		
	_getch();
	return 0;
}