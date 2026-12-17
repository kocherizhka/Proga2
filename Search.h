#pragma once
#include <array>
#include <vector>
#include "sort.h"

std::array<int, 2> searchMinMax(const std::array<int, N>& n);
std::vector<int> searchIndex(const std::array<int, N>& n, int mid);
std::vector<int> searchIndSort(const std::array<int, N>& n, int mid);
int counted(const std::array<int, N>& n, int a, int b);
int bin(const std::array<int, N>& n, int a, int b);
int binSearch(const std::array<int, N>& n, int a);
int linSearch(const std::array<int, N>& n, int a);
std::array<int, N> swaped(std::array<int, N> n, int i, int j);