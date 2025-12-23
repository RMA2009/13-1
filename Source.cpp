#include <iostream>
using namespace std;
int main() {
	setlocale(0, "");
	int a, b, c, d, e, f, g, h, i;
	char hhh;
	cout << "[+] Программа - “Геометрические фигуры”" << endl << "[1] Линия" << endl << "[2] Квадрат" <<endl<< "[+] Выберите фигуру:";
	cin >> a;
	switch (a) {
	case(1):
		system("cls");
		cout << "[+] Фигура: “Линия”" << endl;
		cout << "[+] Размер: ";
		cin >> b;
		cout << "[+] Текстура: ";
		cin >> hhh;
		for (int i = 0; i < b; i++)
		{
			cout << hhh;
		}
		break;
	case(2):
		//system("cls");
		cout << "[1] Заполненный" << endl << "[2] Пустой" << endl << endl << "[+] Выберите тип:";
		cin >> d;
		system("cls");
		cout << "[+] Размер:";
		cin >> h;
		cout << "[+] Текстура: ";
		cin >> hhh;
		switch (d) {
		case(1):
			system("cls");
			for ( int i = 0; i < h; i++)
			{
				for (int j = 0; j < h; i++)
				{
					cout << hhh<<" ";
				}
				cout << endl;

			}
		case(2):
			system("cls");
			for (int y = 0; y < h; y++)
			{
				for (int x = 0; x < h; x++)
				{
					if (y == 0 or x == 0 or x == h-1 or y == h-1) {
						cout << hhh << " ";
					}
					else {
						cout << ". ";
					}
				}
				cout << endl;

			}
		}
		


	}




























}










