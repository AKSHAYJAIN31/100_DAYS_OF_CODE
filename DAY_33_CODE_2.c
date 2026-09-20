//Insert an element in a sorted array at the appropriate position.
#include <stdio.h>
void insertSorted(int arr[], int n, int key) {
    int i;
    // Find the position where the key should be inserted
    for (i = n - 1; (i >= 0 && arr[i] > key); i--) {
        arr[i + 1] = arr[i]; // Shift elements to the right
    }
    arr[i + 1] = key; // Insert the key at the found position
}