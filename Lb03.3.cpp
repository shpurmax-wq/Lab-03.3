#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

int main()
{
    double x; // вхідний аргумент
    double R; // вхідний параметр
    double y; // результат обчислення виразу

    // Введення R з перевіркою
    cout << "R = ";
    if (!(cin >> R) || R <= 0) {
        cout << "Помилка: R має бути додатним числом." << endl;
        return 1;
    }
    // Перевірка на R=6 для уникнення ділення на нуль у третьому сегменті
    if (abs(R - 6.0) < 1e-9) {
        cout << "Помилка: R не може дорівнювати 6." << endl;
        return 1;
    }

    // Введення X
    cout << "x = ";
    if (!(cin >> x)) {
        cout << "Помилка: Неправильне введення для x." << endl;
        return 1;
    }

    // розгалуження в повній формі
    if (x <= -R)
        y = R;
    else
        if (-R < x && x <= R)
            y = -sqrt(R * R - x * x);
        else
            if (R < x && x <= 6.0)
                // Формула для прямої через (R, 0) та (6, -3)
                y = (-3.0 / (6.0 - R)) * (x - R);
            else
                // Залишковий випадок: x > 6.0 (пряма через (6, -3) та (9, 0))
                y = x - 9.0;

    cout << endl;
    cout << "y = " << y << endl;
    return 0;
}
