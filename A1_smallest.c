
//Create a 1-D array of 10 numbers. Write a program to print the position of the smallest of n numbers using arrays. 11 >2> 33 >1 5 6
#include<stdio.h>
int main(){
    int arr[10],i;
    for (i=0;i<10;i++){
        printf("Enter array element: ");
        scanf("%d",&arr[i]);
    }
    int n=arr[0];
    for (i=1;i<10;i++){
        if (arr[i]<n){
            n=arr[i];
        }
    }
    printf("%d",n);
    return 0;

}