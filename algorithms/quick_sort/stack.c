#include <stdio.h>
#include "stack.h"


int partition(int *arr, int low, int high) {
    int i = low-1;
    int pivot = arr[high];
    int temp;

    for (int j = low; j<high; j++) {
        if (arr[j] <= pivot) {
            temp = arr[i+1];
            arr[i+1] = arr[j];
            arr[j] = temp;
            
            i += 1;
        }
    }

    temp = arr[i+1];
    arr[i+1] = arr[high];
    arr[high] = temp;

    return i+1;
}

void quicksort(int *arr, int low, int high, int length) {
    if (low < high) {
        int p = partition(arr, low, high);
        quicksort(arr, low, p-1, length);
        quicksort(arr, p+1, high, length);
    }

}


