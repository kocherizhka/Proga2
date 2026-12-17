#include <array>
#include <vector>

#include "Ind.h"

std::vector<int> moda(const std::array<int, N>& n) {
	std::vector<int> mod;
	int k = 0;
	int t;
	int kt;
	for (int i = 0; i < N; i++) {
		t = n[i];
		kt = 0;
		for (int j = i; j < N; j++) {
			kt += (t == n[j] ? 1 : 0);
		}
		if (kt == k) {
			mod.push_back(t);
		}
		if (kt > k) {
			mod = { t };
			k = kt;
		}
	}
	return mod;
}