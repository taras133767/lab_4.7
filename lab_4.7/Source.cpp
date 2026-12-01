// Lab_04_7.cpp
// Лабораторна робота № 4.7
// Обчислення суми ряду Тейлора за допомогою ітераційних циклів
// та рекурентних співвідношень
// Варіант 1

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double xp, xk, dx, eps;  // інтервал, крок і точність
    double x;                // аргумент, |x| > 1
    double a;                // поточний доданок ряду
    double R;                // коефіцієнт рекурентності
    double S;                // сума ряду
    int n;                   // номер доданка

    cout << "xp = ";  cin >> xp;
    cout << "xk = ";  cin >> xk;
    cout << "dx = ";  cin >> dx;
    cout << "eps = "; cin >> eps;

    // заголовок і шапка таблиці
    cout << fixed;
    cout << "-------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(10) << "ln(..)" << " |"
        << setw(10) << "S" << " |"
        << setw(5) << "k" << " |" << endl;
    cout << "-------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        n = 0;
        a = 2 / x;                  // перший доданок: 2/x
        S = a;
        do {
            n++;
            R = (2.0 * n - 1) / ((2.0 * n + 1) * x * x);   // коефіцієнт рекурентності
            a *= R;
            S += a;
        } while (fabs(a) >= eps);

        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(10) << setprecision(5) << log((x + 1) / (x - 1)) << " |"
            << setw(10) << setprecision(5) << S << " |"
            << setw(5) << n + 1 << " |" << endl;

        x += dx;
    }
    cout << "-------------------------------------------" << endl;

    return 0;
}
