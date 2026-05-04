// Online C compiler to run C program online
#include <stdio.h>
#include<string.h>
#define SIZE 10
char stack[SIZE];
int top=-1;
int overflow(){
    if (top==SIZE-1){
        return 1;
    } 
    return 0;
}
int underflow(){
    if (top==-1){
        return 1;
    }
    else{
        return 0;
    }
}

void push(char n){
    if (overflow()){
        printf("Stack Overflow");
    }
    else{
        top++;
        stack[top]=n;
    }
}
char pop(){
    if (underflow()){
        printf("Stack Underflow");
    }
    else{
        char value=stack[top];
        top--;
        return value;
    }
}
char peek(){
    if (underflow()){
        printf("Underflow");
    }
    char value=stack[top];
    return value;
}

void reverse(char string[]){
    int len=strlen(string);
    for (int i=0;i<len;i++){
        push(string[i]);
    }
    for (int i=0;i<len;i++){
        string[i]=pop();
    }
}

void is_balence(char string[],int len){
    
    for (int i=0;i<len;i++){
        if (string[i]=='('||string[i]=='{'||string[i]=='['){
            push(string[i]);
        }
        
        else {
            char top=peek();
            if ((top=='('&& string[i]==')')||
                (top=='{'&& string[i]=='}')||
                (top=='[' && string[i]==']')){
                char pOp=pop();
            }
        }
    }
    if (underflow()){
        printf("is Balence");
    }
    else{
        printf("is not Balence");
    }
    
    
}



int main() {
    char string[SIZE];
    scanf("%s",string);
    int len=strlen(string);
    //reverse(string);
    //printf("%s",string);
    is_balence(string,len);
return 0;
}