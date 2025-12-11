#include <iostream>

void gnomeSortUp(int* mass, int size) {
    int i = 1; // Начинаем со второго элемента

    while (i < size) {
        // Если мы в начале массива или порядок верный
        if (i == 0 || mass[i] >= mass[i - 1]) {
            i++; // Идем вперед
        }
        else {
            // Порядок нарушен. Меняем местами вручную.
            // Используем временную переменную temp
            int temp = mass[i];
            mass[i] = mass[i - 1];
            mass[i - 1] = temp;
            i--; // Идем назад проверять дальше
        }
    }
}

void gnomeSortDown(int* mass, int size) {
    int i = 1; // Начинаем со второго элемента

    while (i < size) {
        // Если мы в начале массива или порядок верный (по убыванию)
        if (i == 0 || mass[i] < mass[i - 1]) {
            i++; // Идем вперед
        }
        else {
            // Порядок нарушен. Меняем местами вручную.
            // Используем временную переменную temp
            int temp = mass[i];
            mass[i] = mass[i - 1];
            mass[i - 1] = temp;
            i--; // Идем назад проверять дальше
        }
    }
}