#include <iostream>
#include <chrono>
#include <array>

#include "Sort.h"
#include "Search.h"
#include "Ind.h"

void stage3(std::array<int, N> m) {
	std::cout << std::endl << std::endl << "Сортировка bubble:" << std::endl;
	auto t1 = std::chrono::steady_clock::now();
	std::array<int, N> n = bubble(m);
	auto t2 = std::chrono::steady_clock::now();
	auto us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	for (int i = 0; i < N; i++) {
		std::cout << n[i] << (i == N - 1 ? "" : " ");
	}
	std::cout << std::endl << "Bubble sort: " << us << " us\n";

	std::cout << std::endl << std::endl << "Сортировка insertion:" << std::endl;
	t1 = std::chrono::steady_clock::now();
	n = insertion(m);
	t2 = std::chrono::steady_clock::now();
	us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	for (int i = 0; i < N; i++) {
		std::cout << n[i] << (i == N - 1 ? "" : " ");
	}
	std::cout << std::endl << "Insertion sort: " << us << " us\n";

	std::cout << std::endl << std::endl << "Сортировка selection:" << std::endl;
	t1 = std::chrono::steady_clock::now();
	n = selection(m);
	t2 = std::chrono::steady_clock::now();
	us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	for (int i = 0; i < N; i++) {
		std::cout << n[i] << (i == N - 1 ? "" : " ");
	}
	std::cout << std::endl << "Selection sort: " << us << " us\n";

	std::cout << std::endl << std::endl << "Сортировка gnome:" << std::endl;
	t1 = std::chrono::steady_clock::now();
	n = gnome(m);
	t2 = std::chrono::steady_clock::now();
	us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	for (int i = 0; i < N; i++) {
		std::cout << n[i] << (i == N - 1 ? "" : " ");
	}
	std::cout << std::endl << "Gnome sort: " << us << " us\n";

	std::cout << std::endl << std::endl << "Сортировка merge:" << std::endl;
	t1 = std::chrono::steady_clock::now();
	n = merged(m);
	t2 = std::chrono::steady_clock::now();
	us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	for (int i = 0; i < N; i++) {
		std::cout << n[i] << (i == N - 1 ? "" : " ");
	}
	std::cout << std::endl << "Merge sort: " << us << " us\n";

}

std::array<int, 2> stage4(std::array<int, N> m) {
	std::cout << std::endl << std::endl << "Поиск минимума и максимума в неотсортированном массиве:" << std::endl;
	auto t1 = std::chrono::steady_clock::now();
	std::array<int, 2> mima = searchMinMax(m);
	auto t2 = std::chrono::steady_clock::now();
	int us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	std::cout << "Минимум: " << mima[0] << " Максимум: " << mima[1] << "\nВремя поиска: " << us << " us\n";

	std::cout << std::endl << std::endl << "Поиск минимума и максимума в отсортированном массиве:" << std::endl;
	std::array<int, N> n = insertion(m);
	t1 = std::chrono::steady_clock::now();
	int mini = n[0];
	int maxi = n[N - 1];
	t2 = std::chrono::steady_clock::now();
	us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	std::cout << "Минимум: " << mini << " Максимум: " << maxi << "\nВремя поиска: " << us << " us\n";
	return mima;
}

void stage5(std::array<int, N> m, int mini, int maxi) {
	int mid = (mini + maxi) / 2;
	std::cout << std::endl << "Среднее арифметическое минимума и максимума :" << mid << std::endl;
	auto t1 = std::chrono::steady_clock::now();
	std::vector<int> k = searchIndex(m, mid);
	auto t2 = std::chrono::steady_clock::now();
	int us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	std::cout << "Индексы в неотсортированном массиве: ";
	for (int i = 0; i < k.size(); i++) {
		std::cout << k[i] << " ";
	}
	std::cout << "Времени заняло: " << us << " us\n";

	std::array<int, N> n = insertion(m);
	t1 = std::chrono::steady_clock::now();
	k = searchIndSort(n, mid);
	t2 = std::chrono::steady_clock::now();
	us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	std::cout << "Индексы в отсортированном массиве: ";
	for (int i = 0; i < k.size(); i++) {
		std::cout << k[i] << " ";
	}
	std::cout << "Времени заняло: " << us << " us\n";
}

void stage6(std::array<int, N> m) {
	std::cout << "\nКоличество элементов меньше a и больще b:\n";
	int a, b;
	while (true) {
		std::cout << "\nВведите, пожалуйста a и b:\n";
		if (std::cin >> a >> b) {
			break;
		}
		std::cin.clear();
		std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
	}
	std::array<int, N> n = insertion(m);
	auto t1 = std::chrono::steady_clock::now();
	int kou = counted(n, a, b);
	auto t2 = std::chrono::steady_clock::now();
	int us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	std::cout << "Обычным способом: " << kou << " Время: " << us << "\n";
	t1 = std::chrono::steady_clock::now();
	kou = bin(n, a, b);
	t2 = std::chrono::steady_clock::now();
	us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	std::cout << "\nКоличество элементов меньше a и больще b:\n";
	std::cout << "Бинарным поиском: " << kou << " Время: " << us << "\n";
}

void stage7(std::array<int, N> m) {
	std::cout << "\nНаличие элемента a в списке:\n";
	int a;
	while (true) {
		std::cout << "\nВведите, пожалуйста a:\n";
		if (std::cin >> a) {
			break;
		}
		std::cin.clear();
		std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
	}
	int us = 0;
	auto t1 = std::chrono::steady_clock::now();
	int kou;
	std::array<int, N> n = insertion(m);
	for (int i = 0; i < 5; i++) {
		kou = binSearch(n, a);
	}
	auto t2 = std::chrono::steady_clock::now();
	us += std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	std::cout << "\nБинарный поиск:\n";
	std::cout << (kou == -1 ? "\nЧисла в массиве нет" : "Число в массиве есть") << " Среднее время выполнения: ";
	std::cout << us / 5.0 << " us\n";
	us = 0;
	t1 = std::chrono::steady_clock::now();
	for (int i = 0; i < 5; i++) {
		kou = linSearch(n, a);
	}
	t2 = std::chrono::steady_clock::now();
	us += std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	std::cout << "\nЛинейный поиск:\n";
	std::cout << (kou == -1 ? "\nЧисла в массиве нет" : "Число в массиве есть") << " Среднее время выполнения: ";
	std::cout << us / 5.0 << " us\n";
}

void stage8(std::array<int, N> m) {
	std::cout << "\nОбмен элементов массива:\n";
	int a, b;
	while (true) {
		std::cout << "\nВведите, пожалуйста, два индекса:\n";
		if (std::cin >> a >> b) {
			break;
		}
		std::cin.clear();
		std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
	}
	if (a > 99 || a < 0 || b > 99 || b < 0) {
		std::cout << "Некорректные индексы";
	}
	else {
		std::array<int, N> sw = m;
		auto t1 = std::chrono::steady_clock::now();
		for (int i = 0; i < 100000; i++) {
			std::swap(m[a], m[b]);
		}
		auto t2 = std::chrono::steady_clock::now();
		int us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
		std::cout << "Времени в среднем затрачено: " << us / 100000.0 << " us\n";
	}
}

void stage9(std::array<int, N> m) {
	std::cout << "\nНайти моду массива:\n";
	auto t1 = std::chrono::steady_clock::now();
	std::vector<int> mod = moda(m);
	auto t2 = std::chrono::steady_clock::now();
	int us = std::chrono::duration_cast<std::chrono::microseconds>(t2 - t1).count();
	std::cout << "Мода: ";
	for (int i = 0; i < mod.size(); i++) {
		std::cout << mod[i] << " ";
	}
	std::cout << "Времени затрачено: " << us << " us\n\n";
}