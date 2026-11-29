#include <iostream>
#include <cmath>
#include <complex>

using namespace std;

// Завдання 1: Figure27
void task1() {
    double x, y, r;

    cout << "=== Завдання 1 (Figure_27) ===" << endl;
    cout << "Введіть радіус r: ";
    cin >> r;
    cout << "Введіть координати точки (x y): ";
    cin >> x >> y;

    if (r <= 0) {
        cout << "Радіус має бути додатним числом." << endl;
        return;
    }

    bool insideCircle = (x + r) * (x + r) + y * y <= r * r;
    bool leftPart = (x <= -r) && (y >= x + 2 * r);
    bool rightPart = (x >= -r) && (y <= -x);

    if (insideCircle && y >= 0 && (leftPart || rightPart)) {
        cout << "Точка належить зафарбованій області." << endl;
    } else {
        cout << "Точка НЕ належить зафарбованій області." << endl;
    }
}

// Завдання 2: Series22
void task2() {
    double x;
    int n;

    cout << "\n=== Завдання 2 (Series_22) ===" << endl;
    cout << "Введіть x (наприклад, 3.14): ";
    cin >> x;
    cout << "Введіть натуральне n (n >= 1): ";
    cin >> n;

    if (n < 1) {
        cout << "Помилка: n має бути натуральним числом (n >= 1)." << endl;
        return;
    }

    double base = -1.0 + cos(x);

    // Перевірка умови: |-1 + cos(x)| > 1
    if (fabs(base) <= 1.0) {
        cout << "Помилка: не виконується умова |-1 + cos(x)| > 1. Спробуйте x = 3.14" << endl;
        return;
    }

    double sum = 0.0;
    double sign = -1.0;
    double denominator = base;
    int k = 1;

    while (k <= n) {
        sum += sign / (k * denominator);
        sign = -sign;
        denominator *= base;
        ++k;
    }

    complex<double> result = log(complex<double>(base, 0.0)) - sum;

    cout << "Результат (дійсна, уявна частини): " << result << endl;
    cout << "Дійсна частина: " << result.real() << endl;
}

// Завдання 3: Convergence30
void task3() {
    double x;
    int N;

    cout << "\n=== Завдання 3 (Convergence_30) ===" << endl;
    cout << "Введіть значення x: ";
    cin >> x;
    cout << "Введіть кількість доданків N: ";
    cin >> N;

    double sum = 0.0;
    double factorial = 1.0;
    int n = 1;

    while (n <= N) {
        factorial *= n;
        
        double numerator = pow(x, n) * factorial;
        double denominator = pow(n, n / 2.0);
        
        double term = numerator / denominator;
        sum += term;
        
        n++;
    }

    cout << "Сума перших " << N << " членів ряду: " << sum << endl;
}

int main() {
    task1();
    task2();
    task3();

    return 0;
}
