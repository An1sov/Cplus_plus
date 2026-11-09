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