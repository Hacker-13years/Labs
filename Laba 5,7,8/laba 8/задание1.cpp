#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;

struct Student {
    char fio[64];
    char gruppa[20];
    int zach;
    int ocenki[4];
    Student* next;
};

int main() {
    setlocale(LC_ALL, "Russian");

    Student* head = NULL;
    Student* tail = NULL;
    int prodolzhit = 1;

    while (prodolzhit == 1) {
        Student* nov = new Student;
        nov->next = NULL;

        cout << "\nВведите Ф.И.О. студента: ";
        cin.getline(nov->fio, 64);

        cout << "Введите группу: ";
        cin.getline(nov->gruppa, 20);

        cout << "Введите номер зачетной книжки: ";
        cin >> nov->zach;

        cout << "Введите 4 оценки за сессию: ";
        for (int i = 0; i < 4; i++) {
            cin >> nov->ocenki[i];
        }

        if (head == NULL) {
            head = nov;
            tail = nov;
        }
        else {
            tail->next = nov;
            tail = nov;
        }

        cout << "Добавить еще студента? (1 - да, 0 - нет): ";
        cin >> prodolzhit;
        cin.ignore();
    }

    FILE* pF = fopen("students.txt", "w");
    if (pF == NULL) {
        cout << "Ошибка открытия файла!" << endl;
        return 1;
    }

    Student* cur = head;
    while (cur != NULL) {
        fprintf(pF, "%s;%s;%d;%d;%d;%d;%d\n",
            cur->fio, cur->gruppa, cur->zach,
            cur->ocenki[0], cur->ocenki[1], cur->ocenki[2], cur->ocenki[3]);
        cur = cur->next;
    }

    fclose(pF);
    cout << "Данные успешно записаны в файл students.txt" << endl;

    while (head != NULL) {
        Student* tmp = head;
        head = head->next;
        delete tmp;
    }

    return 0;
}
