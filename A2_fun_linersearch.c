

#include <stdio.h>

int linearsearch(int arr[], int size, int key) {
    int i;
    for (i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main() {
    int size, key, result;

    scanf("%d", &size);        // size of array
    int arr[size];

    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);  // array elements
    }

    scanf("%d", &key);         // element to search

    result = linearsearch(arr, size, key);
    printf("%d", result);

    return 0;
}
