/**********************************************************************
 * КАФЕДРА № 304. КУРС «КОМПЬЮТЕРНЫЕ ТЕХНОЛОГИИ»
 * Лабораторная работа № 2. Вариант 12
 * Табулирование функций
 * Выполнили: Панаитов П.И., Стеценко В.В.
 **********************************************************************/

#include <iostream>
#include <iomanip>
#include <cmath>
#include <climits>

using namespace std;

int main()
{
    double a, b;
    cout << "Введите A: ";
    cin >> a;
    cout << "Введите B: ";
    cin >> b;
    if (!cin || !isfinite(a) || !isfinite(b)) {
        cout << "Ошибка. Введите два числа A и B.\n";
        return 1;
    }
    if (a >= b) {
        cout << "Ошибка. A должно быть меньше B.\n";
        return 1;
    }

    double nInput;
    cout << "Введите N: ";
    cin >> nInput;
    if (!cin || nInput < 1 || nInput > INT_MAX || nInput != floor(nInput)) {
        cout << "Ошибка. N должно быть целым числом от 1 до " << INT_MAX << ".\n";
        return 1;
    }
    const int n = static_cast<int>(nInput);
    const double h = (b - a) / n;
    if (!isfinite(h) || h <= 0) {
        cout << "Ошибка. Невозможно вычислить положительный шаг.\n";
        return 1;
    }

    const char border[] = "+------------+----------------+----------------+----------------+";
    cout << "\nШаг h = " << setprecision(10) << h << "\n\n";
    cout << border << '\n'
         << "|          i |            x_i |         F(x_i) |         G(x_i) |\n"
         << border << '\n' << fixed << setprecision(6);

    long long i = 0;
    while (i <= n) {
        const double x = (i == n) ? b : a + static_cast<double>(i) * h;
        const double f = 2 - cos(x);
        const double g = exp(-x * x);
        cout << "| " << setw(10) << i << " | " << setw(14) << x
             << " | " << setw(14) << f << " | " << setw(14) << g << " |\n";
        ++i;
    }

    cout << border << '\n';
    return 0;
}
