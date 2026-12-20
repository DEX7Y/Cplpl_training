#include "array_f.h"

void menu()
{
	std::cout << "\nВыберете задачу:\n";
	std::cout << "1 - первое задание\n";
	std::cout << "2 - второе задание\n";
	std::cout << "3 - третье задание\n";
	std::cout << "4 - четвёртое задание\n";
	std::cout << "5 - пятое задание\n";
	std::cout << "0 - выйти из программы\n";
}

void method_menu()
{
	std::cout << "Выберите метод заполнения массива:\n";
	std::cout << "1 - ручное заполнение\n";
	std::cout << "2 - автоматическое заполнение\n";
}

int val_check(std::function<bool(int)> check)
{
	int v{};
	while (true)
	{
		std::cout << "Ввод: ";
		if (std::cin >> v && check(v))
		{ 
			std::cin.ignore(32000, '\n');
			return v;
		}
		else 
		{
			std::cout << "Вы ввели некорректное значение попробуйте снова.\n";
			std::cin.clear(); 
			std::cin.ignore(32000, '\n'); 
		}
	}

}

void fill_array(std::array<int, N>& arr)
{
	std::cout << "Заполните массив значениями(30 чисел):\n";
	int i{0};
	while (i < N)
	{
		if (std::cin >> arr[i])	{ i++; }
		else 
		{
			std::cin.clear();
			std::cin.ignore(32000, '\n');
			std::cout << "Некорректный ввод, повторите, начиная с " << i+1 << " элемента:\n";
		}
	}
}

void fill_array_auto(std::array<int, N>& arr)
{
	srand(time(0));
	for (int i{}; i < N; ++i) { arr[i] = rand() % 201 - 100; }
}

void array_print(std::array<int, N>& arr)
{
	std::cout << "Конечный массив:\n";
	for (int i = 0; i < N; ++i) { std::cout << arr[i] << " "; }
	std::cout << std::endl;
}

void first(std::array<int, N>& arr)
{
	int cnt{};
	for (int i{}; i < N; ++i)
	{
		if (i < N / 2 && arr[i] > 0) { cnt--; }
		else if (i > N / 2 - 1 && arr[i] > 0) { cnt++; }
	}
	if (cnt > 0) 
	{
		for (int i{}; i < N / 4; ++i)
		{
			std::swap(arr[i], arr[N / 2 - 1 - i]);
		}
	}
}

void second(std::array<int, N>& arr)
{
	int min_ind{ 0 }, max_ind{ 15 };
	for (int i{}; i < N; ++i)
	{
		if (arr[min_ind] > arr[i] && i < N / 2) { min_ind = i; }
		if (arr[max_ind] < arr[i] && i >= N / 2) { max_ind = i; }
	}
	std::cout << "Значения " << arr[min_ind] << " и " << arr[max_ind] << " поменялись местами.\n";
	std::swap(arr[min_ind], arr[max_ind]);
}

void third(std::array<int, N>& arr)
{
	for (int i{ N / 2 + 1}; i < N; i += 2) // места начинаются с 0, если считаем, что они начинаются с 1, убираем +1
	{ arr[i] += i; }
}

void fourth(std::array<int, N>& arr)
{
	double s{};
	int cnt{}, min{ arr[N / 2] };
	for (int i{ N / 2 }; i < N; ++i)
	{
		if (arr[i] > min)
		{
			s += arr[i];
			cnt++;
		}
		else
		{
			s = 0;
			cnt = 0;
			min = arr[i];
		}
	}
	if (cnt != 0) { std::cout << "Среднее арифметическое по заданным условиям = " << s / cnt << std::endl; }
	else { std::cout << "Последний элемент второй половины - минимальный!\n"; }
}

void fifth(std::array<int, N>& arr)
{
	for (int i{}; i < N / 2; ++i)
	{ std::swap(arr[i], arr[N - i - 1]); }
}

bool exit()
{
	std::cout << "Вы точно хотите выйти? (Y/y - выход)\n";
	char ex{};
	std::cin >> ex;
	return { ex == 'Y' || ex == 'y' };
}