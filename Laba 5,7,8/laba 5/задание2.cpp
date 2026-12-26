#include <iostream>
using namespace std;

long long perevod_obich(int n, int p) {
    long long res = 0;
    long long mnozh = 1;

    while (n > 0) {
        int ost = n % p;
        res = res + ost * mnozh;
        mnozh = mnozh * 10;
        n = n / p;
    }

    return res;
}

long long perevod_recurs(int n, int p) {
    if (n == 0) {
        return 0;
    }
    else {
        return (n % p) + 10 * perevod_recurs(n / p, p);
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    int n, p;

    do {
        cout << "Введите целое неотрицательное число N: ";
        cin >> n;
        if (n < 0) {
            cout << "Ошибка! N должно быть больше или равно 0." << endl;
        }
    } while (n < 0);

    do {
        cout << "Введите основание системы счисления p (от 2 до 9): ";
        cin >> p;
        if (p < 2 || p >= 10) {
            cout << "Ошибка! p должно быть от 2 до 9." << endl;
        }
    } while (p < 2 || p >= 10);

    if (n == 0) {
        cout << "Обычная функция: 0" << endl;
        cout << "Рекурсивная функция: 0" << endl;
    }
    else {
        cout << "Обычная функция: " << perevod_obich(n, p) << endl;
        cout << "Рекурсивная функция: " << perevod_recurs(n, p) << endl;
    }

    return 0;
}
