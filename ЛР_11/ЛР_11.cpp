#include <iostream>
#include <cstdlib>
#include <random>
#include <ctime>
#include "sort.h"
using namespace std;

void print(int* a, int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << "\t";
    }
}
void chooseSort(int choice1, int* arr, int n, bool stop);

bool chooseMain(int* arr, int n, bool stop) {
    int choice1;
    cout << "Выберите действие: " << endl;
    cout << "1. Сортировка массива по убыванию" << endl;
    cout << "2. Сортировка массива по возрастанию" << endl;
    cout << "3. Выход" << endl;
    cout << "Ответ: ";
    cin >> choice1;
    if (choice1 == 3) {
        cout << "Программа завершена.";
        stop = true;
    }
    else if (choice1 == 1 || choice1 == 2) chooseSort(choice1, arr, n, stop);
    else cout << "Выбранного действия нет.";
    return stop;
}
void chooseSort(int choice1, int* arr, int n, bool stop) {
    int choice2;
    cout << "Выберите действие: " << endl;
    cout << "1. Сортировка подсчетом" << endl;
    cout << "2. Гномья сортировка" << endl;
    cout << "3. Сортировка чет-нечет" << endl;
    cout << "4. Быстрая сортировка" << endl;
    cout << "5. Поразрядная сортировка" << endl;
    cout << "6. Сортировка Шелла" << endl;
    cout << "7. Выход" << endl;
    cout << "Ответ: ";
    cin >> choice2;
    if (choice1 == 1 || choice1 == 2)
    {
        switch (choice2) {
        case 1:
            if (choice1 == 1) countingSortDown(arr, n);
            else countingSortUp(arr, n);
            break;
        case 2:
            if (choice1 == 1) gnomeSortDown(arr, n);
            else gnomeSortUp(arr, n);
            break;
        case 3:
            if (choice1 == 1) oddEventSortDown(arr, n);
            else oddEventSortUp(arr, n);
            break;
        case 4:
            if (choice1 == 1) quickSortDown(arr, 0, n - 1);
            else quickSortUp(arr, 0, n - 1);
            break;
        case 5:
            int width, range;
            cout << "Введите кол-во разрядов в элементе и кол-во символов в системе счисления: ";
            cin >> width >> range;
            if (choice1 == 1) radixSortDown(arr, n, width, range);
            else radixSortUp(arr, n, width, range);
            break;
        case 6:
            if (choice1 == 1) shellSortDown(arr, n);
            else shellSortUp(arr, n);
            break;
        case 7:
            chooseMain(arr, n, stop);
            break;
        default:
            cout << "Выбранного действия нет." << endl;
        }
        switch (choice2) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            cout << endl << "Полученный массив: " << endl;
            print(arr, n);
            cout << endl;
            break;
        case 7:
            break;
        default:
            cout << endl;
        }
    }
    else {
        cout << "Выбранного действия нет.";
    }
};
int main()
{
    setlocale(LC_ALL, "ru");
    int n;
    bool stop = false;
    while (not stop) {
        cout << endl;
        cout << "Добро пожаловать! Введите размер массива: ";
        cin >> n;
        if (n >= 0) {
            int* arr = new int[n];
            srand(time(0));
            for (int i = 0; i < n; i++) {
                arr[i] = rand();
            }
            cout << endl;
            cout << "Полученный массив: ";
            cout << endl;
            print(arr, n);
            cout << endl;
            cout << "=============================================";
            cout << endl;
            stop = chooseMain(arr, n, stop);
        }
        else cout << "Некорректные данные.";
    }
}
