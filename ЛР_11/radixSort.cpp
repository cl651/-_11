#include <iostream>

void radixSortUp(int* sortedArr, int n, int width, int range) {
    // Создаем дополнительные списки - "карманы"
    int** pockets = new int* [range];
    int* pocketsSize = new int[range];

    for (int step = 0; step < width; step++) {
        // Инициализация карманов для текущего шага
        for (int i = 0; i < range; i++) {
            pockets[i] = new int[n];
            pocketsSize[i] = 0;
        }

        // Распределение
        for (int i = 0; i < n; i++) {
            // Получаем значение step-го разряда текущего элемента
            int currDigit = (sortedArr[i] / (int)pow(range, step)) % range;
            pockets[currDigit][pocketsSize[currDigit]++] = sortedArr[i];
            //увеличиваем размер кармана, ставим элемент на последнее место 
        }

        // Сборка
        int k = 0; // индекс элементов новой последовательности
        for (int i = 0; i < range; i++) {
            for (int j = 0; j < pocketsSize[i]; j++) {
                sortedArr[k++] = pockets[i][j];
            }
        }

        // Очищение карманов (кроме последнего шага)
        if (step < width - 1) {
            for (int i = 0; i < range; i++) {
                delete[] pockets[i];
            }
        }
    }
    // Освобождение памяти
    for (int i = 0; i < range; i++) {
        delete[] pockets[i];
    }
    delete[] pockets;
    delete[] pocketsSize;
}

void radixSortDown(int* sortedArr, int n, int width, int range) {
    // Создаем дополнительные списки - "карманы"
    int** pockets = new int* [range];
    int* pocketsSize = new int[range];

    for (int step = 0; step < width; step++) {
        // Инициализация карманов для текущего шага
        for (int i = 0; i < range; i++) {
            pockets[i] = new int[n];
            pocketsSize[i] = 0;
        }

        // Распределение
        for (int i = 0; i < n; i++) {
            // Получаем значение step-го разряда текущего элемента
            int currDigit = (sortedArr[i] / (int)pow(range, step)) % range;
            pockets[currDigit][pocketsSize[currDigit]++] = sortedArr[i];
            //увеличиваем размер кармана, ставим элемент на последнее место 
        }

        // Сборка
        int k = 0; // индекс элементов новой последовательности
        for (int i = range; i >= 0; i--) {
            for (int j = 0; j < pocketsSize[i]; j++) {
                sortedArr[k++] = pockets[i][j];
            }
        }

        // Очищение карманов (кроме последнего шага)
        if (step < width - 1) {
            for (int i = 0; i < range; i++) {
                delete[] pockets[i];
            }
        }
    }
}
