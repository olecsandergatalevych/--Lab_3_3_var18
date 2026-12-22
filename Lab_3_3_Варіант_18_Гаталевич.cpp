// Lab_3_3.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 3.3
// Розгалуження, задане графіком функції.
// Варіант 18

#include <iostream>
#include <cmath>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double R, x, y;

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;

    // Приклад розгалуження (уточнити за графіком варіанту 18)
    if (x < -R)
        y = -R;
    else if (x >= -R && x <= R)
        y = sqrt(R*R - x*x);
    else
        y = R;

    cout << "y = " << y << endl;

    cin.get();
    return 0;
}
