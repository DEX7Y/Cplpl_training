#pragma once

#include <iostream>
#include <array>
#include <ctime> 
#include <functional>

const int N = 30; // N должно быть чётным!!!

void menu();

void method_menu();

int val_check(std::function<bool(int)> check);

void fill_array(std::array<int, N>& arr);

void fill_array_auto(std::array<int, N>& arr);

void first(std::array<int, N>& arr);

void second(std::array<int, N>& arr);

void third(std::array<int, N>& arr);

void fourth(std::array<int, N>& arr);

void fifth(std::array<int, N>& arr);

void array_print(std::array<int, N>& arr);

bool exit();
