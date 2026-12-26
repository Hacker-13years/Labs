#include <iostream>
#include <string>
using namespace std;

struct Disciplina {
    string nazvanie;
    int ocenka;
};

struct Student {
    string fio;
    Disciplina predm[10];
    int kol_predm;
};

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    do {
        cout << "Введите количество студентов: ";
        cin >> n;
        if (n <= 0) {
            cout << "Ошибка! Количество должно быть больше 0." << endl;
        }
    } while (n <= 0);

    Student* gruppa = new Student[n];

    for (int i = 0; i < n; i++) {
        cout << "\nСтудент № " << i + 1 << endl;
        cout << "Введите Ф.И.О.: ";
        cin.ignore();
        getline(cin, gruppa[i].fio);

        do {
            cout << "Введите количество дисциплин (не менее 4, до 10): ";
            cin >> gruppa[i].kol_predm;
            if (gruppa[i].kol_predm < 4 || gruppa[i].kol_predm > 10) {
                cout << "Ошибка! Введите от 4 до 10." << endl;
            }
        } while (gruppa[i].kol_predm < 4 || gruppa[i].kol_predm > 10);

        for (int j = 0; j < gruppa[i].kol_predm; j++) {
            cout << "Название дисциплины " << j + 1 << ": ";
            cin.ignore();
            getline(cin, gruppa[i].predm[j].nazvanie);

            cout << "Оценка: ";
            cin >> gruppa[i].predm[j].ocenka;
        }
    }

    cout << "\n--- Введенные данные ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << gruppa[i].fio << ": ";
        for (int j = 0; j < gruppa[i].kol_predm; j++) {
            cout << gruppa[i].predm[j].nazvanie << " (" << gruppa[i].predm[j].ocenka << ") ";
        }
        cout << endl;
    }

    int dvoechniki = 0;
    for (int i = 0; i < n; i++) {
        bool est_neud = false;
        for (int j = 0; j < gruppa[i].kol_predm; j++) {
            if (gruppa[i].predm[j].ocenka < 4) {
                est_neud = true;
            }
        }
        if (est_neud) {
            dvoechniki++;
        }
    }

    cout << "\nКоличество студентов с неудовлетворительной оценкой: " << dvoechniki << endl;

    delete[] gruppa;
    return 0;
}
