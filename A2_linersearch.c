
#include <stdio.h>

int main() {
	int N,X,i;
	scanf("%d",&N);
	int arr[N];
	for ( i=0; i<N; i++) {
		scanf("%d",&arr[i]);
	}

	scanf("%d",&X);
	for (i=0; i<N; i++) {
		if (arr[i]==X) {
			printf("%d",i);
		}
	}


	return 0;
}










