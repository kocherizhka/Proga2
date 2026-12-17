#include <array>
#include <vector>

#include "Sort.h"

std::array<int, N> bubble(const std::array<int, N>& m) {
	bool f = false;
	std::array<int, N> n = m;
	while (f != true) {
		f = true;
		for (int i = 0; i < N - 1; i++) {
			if (n[i] > n[i + 1]) {
				std::swap(n[i], n[i + 1]);
				f = false;
			}
		}
	}
	return n;
}

std::array<int, N> insertion(const std::array<int, N>& m) {
	std::array<int, N> n = m;
	int k, j;
	for (int i = 0; i < N; i++) {
		k = n[i];
		j = i - 1;
		while (j >= 0 && n[j] > k) {
			n[j + 1] = n[j];
			j--;
		}
		n[j + 1] = k;
	}
	return n;
}

std::array<int, N> selection(const std::array<int, N>& m) {
	std::array<int, N> n = m;
	int min;
	for (int i = 0; i < N - 1; i++) {
		min = i;
		for (int j = i + 1; j < N; j++) {
			if (n[j] < n[min]) {
				min = j;
			}
		}
		std::swap(n[i], n[min]);
	}
	return n;
}

std::array<int, N> gnome(const std::array<int, N>& m) {
	std::array<int, N> n = m;
	int i = 0;
	while (i < N) {
		if (i == 0 || n[i - 1] <= n[i]) {
			i++;
		}
		else {
			std::swap(n[i - 1], n[i]);
			i--;
		}
	}
	return n;
}

void mergeSor(std::array<int, N>& n, int l, int mid, int r) {
	int n1 = mid - l + 1;
	int n2 = r - mid;
	std::vector<int> arrL(n1), arrR(n2);
	for (int i = 0; i < n1; i++) {
		arrL[i] = n[l + i];
	}
	for (int i = 0; i < n2; i++) {
		arrR[i] = n[mid + 1 + i];
	}
	int i = 0;
	int j = 0;
	int k = l;
	while (i < n1 && j < n2) {
		if (arrL[i] <= arrR[j]) {
			n[k] = arrL[i];
			i++;
		}
		else {
			n[k] = arrR[j];
			j++;
		}
		k++;
	}
	while (i < n1) {
		n[k] = arrL[i];
		i++;
		k++;
	}
	while (j < n2) {
		n[k] = arrR[j];
		j++;
		k++;
	}
}

void mergest(std::array<int, N>& n, int l, int r) {
	if (l >= r) {
		return;
	}
	int mid = l + (r - l) / 2;
	mergest(n, l, mid);
	mergest(n, mid + 1, r);
	mergeSor(n, l, mid, r);
}

std::array<int, N> merged(const std::array<int, N>& m) {
	std::array<int, N> n = m;
	int l = 0;
	int r = N - 1;
	mergest(n, l, r);
	return n;
}