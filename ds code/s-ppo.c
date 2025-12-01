#include <stdio.h>
#include <string.h>
#include <ctype.h> // for isalpha()

#define MAX 100

char stack[MAX][MAX]; // stack of strings
int top = -1;

// Push string to stack
void push(char *str) {
    strcpy(stack[++top], str);
}

// Pop string from stack
char* pop() {
    return stack[top--];
}

// Prefix to Postfix conversion
void prefixToPostfix(char prefix[], char postfix[]) {
    int len = strlen(prefix);

    // Scan from right to left
    for (int i = len - 1; i >= 0; i--) {
        char c = prefix[i];

        // If operand → push to stack
        if (isalnum(c)) {
            char temp[2] = {c, '\0'}; // single char string
            push(temp);
        }
        // If operator → pop 2 operands, combine, push back
        else {
            char op1[MAX], op2[MAX];
            strcpy(op1, pop());
            strcpy(op2, pop());

            char newExp[MAX];
            sprintf(newExp, "%s%s%c", op1, op2, c); // operand1 operand2 operator
            push(newExp);
        }
    }

    // Final postfix expression will be on top
    strcpy(postfix, pop());
}

int main() {
    char prefix[MAX], postfix[MAX];

    printf("Enter prefix expression: ");
    scanf("%s", prefix);

    prefixToPostfix(prefix, postfix);

    printf("Postfix expression: %s\n", postfix);
    return 0;
}

