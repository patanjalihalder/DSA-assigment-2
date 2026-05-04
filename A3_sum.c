#include <stdio.h>
int sum(int A,int B){
return A+B;
}
int main() {
int a,b;
scanf("%d%d",&a,&b);
int result=sum(a,b);
printf("%d",result);
return 0;
}
