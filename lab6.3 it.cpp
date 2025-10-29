#include <iostream>
#include <string>
using namespace std;

// Оголошення функцій
int CountPositive(int* a, const int size);
template <typename T>
int CountPositive(T* a, const int size);

int main()
{
    const int n = 10;

    int a[n] = { -1, 2, -3, 4, 0, 6, -7, 8, 9, -10 };
    int c1 = CountPositive(a, n);
    cout << "CountPositive(a, n) = " << c1 << endl;

    double b[n] = { -1.1, 2.2, -3.3, 0.0, 5.5, 6.6, -7.7, 8.8, -9.9, 10.0 };
    int c2 = CountPositive<double>(b, n);
    cout << "CountPositive<double>(b, n) = " << c2 << endl;

    return 0;
}

// Функція для масиву цілих чисел
int CountPositive(int* a, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (a[i] > 0)
            count++;
    return count;
}

// Шаблонна функція для універсального типу
template <typename T>
int CountPositive(T* a, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (a[i] > 0)
            count++;
    return count;
}