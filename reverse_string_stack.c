#include <stdio.h>
#include <string.h>

#define max 100
int top = -1, stack[max];  // Initialize 'top' to -1

// Push operation: Insert element into the stack
void push(char x) {
    if (top == max - 1) {
        printf("Stack Overflow\n");
    } else {
        stack[++top] = x;
    }
}

// Pop operation: Remove element from the stack
void pop() {
    if (top == -1) {
        printf("Stack Underflow\n");  // Handling stack underflow
    } else {
        printf("%c", stack[top--]);
    }
}

int main() {
    char str[] = "abs";  // String to be reversed
    int len = strlen(str);  // Get the length of the string
    int i;

    // Push each character of the string into the stack
    for (i = 0; i < len; i++) {
        push(str[i]);
    }

    // Pop and print each character in reverse order
    for (i = 0; i < len; i++) {
        pop();
    }

    printf("\n");  // To ensure the output is clean with a newline at the end

    return 0;
}
