#include <iostream>
#include <cstdlib>
using namespace std;

bool prostoe(int x) {
    if (x < 2) {
        return false;
    }
    for (int i = 2; i < x; i++) {
        if (x % i == 0) {
            return false;
        }
    }
    return true;
}

int main(int argc, char* argv[]) {
    setlocale(LC_ALL, "Russian");

    if (argc < 2) {
        cout << "Ошибка: не задано число n в командной строке!" << endl;
        return 1;
    }

    int n = atoi(argv[1]);

    if (n <= 2 || n % 2 != 0) {
        cout << "Ошибка: число n должно быть четным и больше 2!" << endl;
        return 1;
    }

    bool nashli = false;
    for (int i = 2; i <= n / 2; i++) {
        if (prostoe(i) && prostoe(n - i)) {
            cout << n << " = " << i << " + " << (n - i) << endl;
            nashli = true;
            break;
        }
    }

    if (!nashli) {
        cout << "Гипотеза Гольдбаха не подтвердилась для числа " << n << endl;
    }

    return 0;
}
