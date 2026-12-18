#include <array>
#include <vector>
#include <utility>
#include <iostream>

#include "Search.h"

std::array<int, 2> searchMinMax(const std::array<int, N>& n) {
	int min = n[0];
	int max = n[0];
	for (int i = 0; i < N; i++) {
		min = (n[i] < min ? n[i] : min);
		max = (n[i] > max ? n[i] : max);
	}
	std::array<int, 2> k = { min, max };
	return k;
}

std::vector<int> searchIndex(const std::array<int, N>& n, int mid) {
	std::vector<int> k;
	for (int i = 0; i < N; i++) {
		if (n[i] == mid) {
			k.push_back(i);
		}
	}
	return k;
}
std::vector<int> searchIndSort(const std::array<int, N>& n, int mid) {
	std::vector<int> k;
	for (int i = 0; i < N; i++) {
		if (n[i] == mid) {
			k.push_back(i);
		}
		if (n[i] > mid) {
			break;
		}
	}
	return k;
}

int counted(const std::array<int, N>& n, int a, int b) {
	int k = 0;
	for (int i = 0; i < N; i++) {
		if (n[i] < a || n[i] > b) {
			k++;
		}
	}
	return k;
}

int bin(const std::array<int, N>& n, int a, int b) {
	int k = 0;
	int l = 0;
	int r = N - 1;
	int mida;
	bool fa = false;
	while (l <= r) {
		mida = (l + (r - l) / 2);
		if (n[mida] == a && mida != 0) {
			while (mida < N && n[mida - 1] == a) {
				mida++;
			}
			fa = true;
			break;
		}
		else if (n[mida] > a) {
			r = mida - 1;
		}
		else {
			l = mida + 1;
		}
	}
	if (!fa) { mida = l; }
	if (a == n[0]) {mida = 0;}
	l = 0;
	r = N - 1;
	int midb;
	bool fb = false;
	while (l <= r) {
		midb = (l + (r - l) / 2);
		if (n[midb] == b && midb != N - 1) {
			while (midb >= 0 && n[midb + 1] == b) {
				midb--;
			}
			fb = true;
			break;
		}
		else if (n[midb] > b) {
			r = midb - 1;
		}
		else {
			l = midb + 1;
		}
	}
	if (!fb) { midb = l - 1; }
	if (b == n[N - 1]) { midb = N - 1; }
	k = mida + (N - midb - 1);
	if (k < 0) {
		return 0;
	}
	return k;
}

int binSearch(const std::array<int, N>& n, int a) {
	int l = 0, r = N - 1;
	int mid;
	while (l <= r) {
		mid = l + (r - l) / 2;
		if (n[mid] == a) {
			return mid;
		}
		if (n[mid] < a) {
			l = mid + 1;
		}
		else {
			r = mid - 1;
		}
	}
	return -1;
}

int linSearch(const std::array<int, N>& n, int a) {
	for (int i = 0; i < N; i++) {
		if (n[i] == a) {
			return i;
		}
	}
	return -1;
}
