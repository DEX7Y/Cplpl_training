#include "array_f.h"

int main()
{
    setlocale(LC_ALL, "Russian");
    bool is_end = false;
    while (!is_end)
    {
        std::array<int, N> arr{}; 
        menu();
        int choice = val_check([](int val) { return val >= 0 && val <= 5; });
        if (choice != 0)
        {
            method_menu();
            int filling_method = val_check([](int val) { return val == 1 || val == 2; });
            switch (filling_method)
            {
            case 1:
                fill_array(arr);
                break;
            case 2:
                fill_array_auto(arr);
                break;
            }
            std::cout << "Ваш массив:\n";
            for (int i = 0; i < N; ++i) { std::cout << arr[i] << " "; }
            std::cout << std::endl;
        }

        switch (choice)
        {
        case 1:
            first(arr);
            array_print(arr);
            break;
        case 2:
            second(arr);
            array_print(arr);
            break;
        case 3:
            third(arr);
            array_print(arr);
            break;
        case 4:
            fourth(arr);
            break;
        case 5:
            fifth(arr);
            array_print(arr);
            break;
        case 0:
            is_end = exit();
            break;
        }
    }
}
