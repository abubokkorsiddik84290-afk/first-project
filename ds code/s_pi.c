#include <stdio.h>
#include <string.h>
#include <ctype.h> // for isalnum()

#define MAX 100

char stack[MAX][MAX]; // stack of strings
int top = -1;

// Push string onto stack
void push(char *str) {
    strcpy(stack[++top], str);
}

// Pop string from stack
char* pop() {
    return stack[top--];
}

// Convert Prefix to Infix
void prefixToInfix(char prefix[], char infix[]) {
    int len = strlen(prefix);

    // Scan from right to left
    for (int i = len - 1; i >= 0; i--) {
        char c = prefix[i];

        // If operand → push to stack
        if (isalnum(c)) {
            char temp[2] = {c, '\0'};
            push(temp);
        }
        // If operator → pop 2 operands, combine, push back
        else {
            char op1[MAX], op2[MAX];
            strcpy(op1, pop());
            strcpy(op2, pop());

            char newExp[MAX];
            sprintf(newExp, "(%s%c%s)", op1, c, op2); // (operand1 operator operand2)
            push(newExp);
        }
    }

    // Final infix expression on top
    strcpy(infix, pop());
}

int main() {
    char prefix[MAX], infix[MAX];

    printf("Enter prefix expression: ");
    scanf("%s", prefix);

    prefixToInfix(prefix, infix);

    printf("Infix expression: %s\n", infix);
    return 0;
}

