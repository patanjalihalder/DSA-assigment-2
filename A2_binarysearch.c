
#include <stdio.h>

int main() {
    int N, X;
    scanf("%d", &N);

    int arr[N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &X);

    int low = 0, high = N - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == X) {
            printf("%d", mid);
            return 0;
        } else if (arr[mid] < X) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    printf("-1"); 
    return 0;
}
