#include "stack.h"

int main() {
    int arr[] = {10, 7, 8, 9, 1, 5}; //array goes here
    int length = (sizeof(arr)/sizeof(int));
    quicksort(arr, 0, length-1, length);

    for (int i =0; i<length; i++) {
        printf("%d ", arr[i]);
    }
}