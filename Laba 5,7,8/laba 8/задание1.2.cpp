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
};

int main() {
    setlocale(LC_ALL, "Russian");

    FILE* pF = fopen("students.txt", "r");
    if (pF == NULL) {
        cout << "Ошибка: файл students.txt не найден!" << endl;
        return 1;
    }

    int n = 0;
    char buf[256];
    while (fgets(buf, 256, pF) != NULL) {
        if (strlen(buf) > 2) {
            n++;
        }
    }

    rewind(pF);

    Student* mas = new Student[n];

    for (int i = 0; i < n; i++) {
        fscanf(pF, " %[^;];%[^;];%d;%d;%d;%d;%d",
            mas[i].fio, mas[i].gruppa, &mas[i].zach,
            &mas[i].ocenki[0], &mas[i].ocenki[1], &mas[i].ocenki[2], &mas[i].ocenki[3]);
    }

    fclose(pF);

    cout << "--- Список студентов из файла ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << i + 1 << ". " << mas[i].fio
            << " | Группа: " << mas[i].gruppa
            << " | Зачетка: " << mas[i].zach
            << " | Оценки: " << mas[i].ocenki[0] << " "
            << mas[i].ocenki[1] << " " << mas[i].ocenki[2] << " "
            << mas[i].ocenki[3] << endl;
    }

    delete[] mas;
    return 0;
}
