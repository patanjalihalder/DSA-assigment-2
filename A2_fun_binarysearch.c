
#include <stdio.h>

int binarysearch(int arr[], int N, int X) {
    int low = 0, high = N - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == X) {
            return mid;
        } else if (arr[mid] < X) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return -1; // element not found
}

int main() {
    int N, X;
    scanf("%d", &N);

    int arr[N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &X);

    int result = binarysearch(arr, N, X);
    printf("%d", result);

    return 0;
}