#include <stdio.h>

#define SIZE 5

int stack[SIZE];
int top = -1;

// PUSH
void push(int x) {
    if (top == SIZE - 1) {
        printf("Stack Overflow\n");
    }
    else {
        top++;
        stack[top] = x;
    }
}

// POP
int pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    int value = stack[top];  // Store value first
    top--;                   // Then decrease top
    return value;
}

// PEEK
int peek() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    return stack[top];
}

// DISPLAY
void display() {
    for (int i = 0; i <= top; i++) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    int q;
    scanf("%d", &q);

    while (q != 0) {
        int choice;
        scanf("%d", &choice);

        if (choice == 1) {
            int x;
            scanf("%d", &x);
            push(x);
        }
        else if (choice == 2) {
            int result = pop();
            if (result != -1)
                printf("%d\n", result);
        }
        else if (choice == 3) {
            int result = peek();
            if (result != -1)
                printf("%d\n", result);
        }

        q--;
    }

    return 0;
}