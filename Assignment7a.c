// 7a.	Stack using Array

// Given an expression containing (), {}, [], check if parentheses are balanced. 
// Use stack using array
// Input: "{[()()]}"
// Output: Balanced



#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
char stack[MAX];
int top = -1;

void push(char c) {
    if (top == MAX-1) return;
    stack[++top] = c;
}

char pop() {
    if (top == -1) return '\0';
    return stack[top--];
}

int isMatching(char open, char close) {
    return (open=='(' && close==')') ||
           (open=='{' && close=='}') ||
           (open=='[' && close==']');
}

int isBalanced(char *expr) {
    for (int i=0; i<strlen(expr); i++) {
        char c = expr[i];
        if (c=='(' || c=='{' || c=='[')
            push(c);
        else if (c==')' || c=='}' || c==']') {
            if (top == -1) return 0;
            char open = pop();
            if (!isMatching(open, c)) return 0;
        }
    }
    return top==-1;
}

int main() {
    char expr[MAX];
    printf("Enter expression: ");
    scanf("%s", expr);

    if (isBalanced(expr))
        printf("Balanced\n");
    else
        printf("Not Balanced\n");

    return 0;
}
