#pragma once

#include <array>
constexpr int N = 100;

std::array<int, N> bubble(const std::array<int, N>& m);
std::array<int, N> insertion(const std::array<int, N>& m);
std::array<int, N> selection(const std::array<int, N>& m);
std::array<int, N> gnome(const std::array<int, N>& m);
std::array<int, N> merged(const std::array<int, N>& m);
void mergest(std::array<int, N>& n, int l, int r);
void mergeSor(std::array<int, N>& n, int l, int mid, int r);