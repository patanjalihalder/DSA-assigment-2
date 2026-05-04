#include <stdio.h>
int odd_even(int n){
    if (n%2!=1){
        return 1;
    }
    return 0;
    }
    
int main() {
    int a;
    scanf("%d",&a);
    int result=odd_even(a);
    if (result==1){
        printf("Even");
    }
    else{
        printf("Odd");
    }
    
return 0;
}