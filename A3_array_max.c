

#include<stdio.h>
#include<limits.h>
int max(int arr[],int size){
    int max=INT_MIN;
    for (int i=0;i<size;i++){
        if (arr[i]>max){
        max=arr[i];
        }
    }
    return max;
}

int main(){
    int N;
    scanf("%d",&N);
    int arr[N];
    for (int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    int result=max(arr,N);
    printf("%d",result);
    return 0;
}

