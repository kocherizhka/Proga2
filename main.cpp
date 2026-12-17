#include <windows.h>
#include <iostream>
#include <random>
#include <array>
#include <chrono>
#include <vector>

#include "output.h"

int main() {
	SetConsoleOutputCP(CP_UTF8);
	std::array<int, N> m;
	std::mt19937 gen(std::random_device{}());
	std::uniform_int_distribution<> d(-99, 99);
	for (int i = 0; i < N; i++) {
		m[i] = d(gen);
	}
	std::cout << "Исходный массив:\n";
	for (int i = 0; i < N; i++) {
		std::cout << m[i] << (i == N - 1 ? "" : " ");
	}
	stage3(m);
	std::array<int, 2> mima = stage4(m);
	stage5(m, mima[0], mima[1]);
	stage6(m);
	stage7(m);
	stage8(m);
	stage9(m);
	int inp;
	while (true) {
		std::cout << "\nПожалуйста, введите цифру от 3 до 9, чтобы вывести";
		std::cout << " заново соответствующие пункты лабораторной\n";
		if (std::cin >> inp) {
			switch (inp) {
			case (3):
				stage3(m);
				break;
			case (4):
				mima = stage4(m);
				break;
			case (5):
				stage5(m, mima[0], mima[1]);
				break;
			case (6):
				stage6(m);
				break;
			case (7):
				stage7(m);
				break;
			case (8):
				stage8(m);
				break;
			case (9):
				stage9(m);
				break;
			default:
				std::cout << "Некорректный ввод\n";
			}
		}
		else {
			std::cin.clear();
			std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			std::cout << "Некорректный ввод\n";
		}
	}
	return 0;
}