#include <iostream>

void countingSortUp(int* a, int n) {
    int max = INT_MIN, min = INT_MAX;
    for (int i = 0; i < n; i++) {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }
    int* c = new int[max + 1 - min] {0};
    for (int i = 0; i < n; i++) {
        c[a[i] - min]++;
    }
    int i = 0;
    for (int j = min; j < max + 1; j++) {
        while (c[j - min] != 0) {
            a[i] = j;
            c[j - min]--;
            i++;
        }
    }
}

void countingSortDown(int* a, int n) {
    int max = INT_MIN, min = INT_MAX;
    for (int i = 0; i < n; i++) {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }
    int* c = new int[max + 1 - min] {0};
    for (int i = 0; i < n; i++) {
        c[a[i] - min]++;
    }
    int i = 0;
    for (int j = max; j >= min; j--) {
        while (c[j - min] != 0) {
            a[i] = j;
            c[j - min]--;
            i++;
        }
    }
}