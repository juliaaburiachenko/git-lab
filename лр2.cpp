#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    double a, k, x;
    cout << "Введіть значення a: ";
    cin >> a;
    cout << "Введіть значення k: ";
    cin >> k;
    cout << "Введіть значення x: ";
    cin >> x;
    if (a * x <= 0) {
        cout << "Помилка: вираз ln(ax) не визначено, бо ax <= 0." << endl;
        return 1;
    }
    double cos_ax = cos(a * x);
    double y = cbrt(cos_ax) + (k * cos_ax) / log(a * x);
    cout << "Результат f(x) = " << y << endl;
    return 0;
}
// Новий коментар у коді
