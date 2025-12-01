#include <stdio.h>
#include <string.h>
#include <ctype.h> // for isalnum()

#define MAX 100

char stack[MAX][MAX]; // stack to store strings
int top = -1;

// Push a string to the stack
void push(char *str) {
    strcpy(stack[++top], str);
}

// Pop a string from the stack
char* pop() {
    return stack[top--];
}

// Convert Postfix to Infix
void postfixToInfix(char postfix[], char infix[]) {
    int len = strlen(postfix);

    // Scan from left to right
    for (int i = 0; i < len; i++) {
        char c = postfix[i];

        // If operand → push to stack
        if (isalnum(c)) {
            char temp[2] = {c, '\0'};
            push(temp);
        }
        // If operator → pop two operands and combine
        else {
            char op2[MAX], op1[MAX];
            strcpy(op2, pop());
            strcpy(op1, pop());

            char newExp[MAX];
            sprintf(newExp, "(%s%c%s)", op1, c, op2);
            push(newExp);
        }
    }

    // Final result in stack top
    strcpy(infix, pop());
}

int main() {
    char postfix[MAX], infix[MAX];

    printf("Enter postfix expression: ");
    scanf("%s", postfix);

    postfixToInfix(postfix, infix);

    printf("Infix expression: %s\n", infix);
    return 0;
}

