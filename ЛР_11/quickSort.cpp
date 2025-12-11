#include <iostream>

void swap(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int partition(int* arr, int low, int high) {
    int pivot = arr[high];

    int i = (low - 1);

    for (int j = low; j <= high - 1; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);

    return (i + 1);
}


void quickSortUp(int* arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSortUp(arr, low, pi - 1);
        quickSortUp(arr, pi + 1, high);
    }
}

int partitionDown(int* arr, int low, int high) {
    int pivot = arr[high];

    int i = (low - 1);

    for (int j = low; j <= high - 1; j++) {
        if (arr[j] >= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);

    return (i + 1);
}


void quickSortDown(int* arr, int low, int high) {
    if (low < high) {
        int pi = partitionDown(arr, low, high);

        quickSortDown(arr, low, pi - 1);
        quickSortDown(arr, pi + 1, high);
    }
}