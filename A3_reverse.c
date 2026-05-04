#include<stdio.h>
int revarce(int n){
    int rev=0;
    int din;
    while(n!=0){
        rev=rev*10+n%10;
        n=n/10;
    }
    return rev;
}

int main(){
    int n;
    scanf("%d",&n);
    int result=revarce(n);
    printf("%d",result);
    return 0;
}