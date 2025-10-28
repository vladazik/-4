#include <iostream>
#include <Windows.h>


void LudiPeshki();
void massiv();
void summa();
void Profitablecompanies();
int LuckofChoice = 0, range1 = 0, range2 = 0, yes_no = 0, min = 0, max = 0;




int main() {
	srand(time(NULL));

	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::cout << "\t\t\t\tПосчитаем твою удачу? Выбери число от 1 до 3 для выбора нужной задачи)\n";
	std::cin >> LuckofChoice;
	LudiPeshki();
	return 0;
}

void LudiPeshki() {

	switch (LuckofChoice) {
	case 1: massiv(); break;
	case 2: summa(); break;
	case 3: Profitablecompanies(); break;
	default: std::cout << "\t\t\t\tНеверное значение!\n ";
	}
}
void massiv() {
	while (true) {
		std::cout << "Начнем?(1/0) \n";
		std::cin >> yes_no;
		if (yes_no) {
			const int size = 7;
			int arr[size]{};
			for (int i = 0; i < size; i++) {
				arr[i] = rand() % 21;
				std::cout << " " << arr[i] << std::endl;
			}
			min = arr[0];
			max = arr[0];
			for (int i = 0; i < size; i++) {
				if (arr[i] >= max) {
					max = arr[i];
				}
				if (arr[i] <= min) {
					min = arr[i];
				}
			}
			std::cout << max << " - Наибольшее значение\n";
			std::cout << min << " - Наименьшее значение\n";
		}
	}
}
void summa() {
	const int size = 10;
	int arr[size]{};
	int summa = 0;
	for (int i = 0; i < size; i++) {
		arr[i] = rand() % 100 + 1;
		std::cout << arr[i] << " ";// я хотела, чтобы массив выводился в столбик, а Тимофей меня обозвал...
	}
	std::cout << "\nВведите желаемый диапазон до 10 включительно, например -  с 3 по 6 : ";// Тимофей придрался
	std::cin >> range1;
	std::cin >> range2;
	std::cout << "Введите МАКСИМАЛЬНОЕ ДОПУСТИМОЕ ЗНАЧЕНИЕ ДЛЯ ВАШЕЙ СУММЫ:3 \n";
	std::cin >> max;
	for (int i = range1 - 1; i < range2; i++) {
		if (summa + arr[i] <= max) {
			summa += arr[i];
		}
	}
	std::cout << "\nСумма = " << summa;
}
void Profitablecompanies() {
	const int size = 12;
	int arr[size]{};
	int min = 0, max = 0, minIndex = 0, maxIndex = 0;
		std::cout << "\nВведите прибыль за 2025г каждый месяц ";

		for (int i = 0; i < size; i++) {
			std::cout << "\nВведите прибыль за месяц номер " << i + 1 << ": ";
			std::cin >> arr[i];
		}
		std::cout << "\nВведите желаемый диапазон интересующей суммы дохода, например - доход с 3 по 6 месяц: ";
		std::cin >> range1;
		std::cin >> range2;
		min = arr[range1 - 1];
		max = min;

		for (int i = range1 - 1; i < range2; i++) {
			if (arr[i] <= min) {
				min = arr[i];
				minIndex = i + 1;
			}
			if (arr[i] >= max) {
				max = arr[i];
				maxIndex = i + 1;
			}
		}
		std::cout << "\nМинимально значение: " << min << " в месяце:" << minIndex;
		std::cout << "\nМаксимальное значение: " << max << " в месяце:" << maxIndex;

}