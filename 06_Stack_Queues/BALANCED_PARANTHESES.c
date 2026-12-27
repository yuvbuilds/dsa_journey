/*
 * Program: Check Balanced Brackets (), {}, [] Using a Stack
 * Time Complexity: O(n) in worst case
 * Space Complexity: O(n) for the character stack
 */

#include <stdio.h>
#include <string.h>

#define MAX 100 // Maximum expression length

// Function to check if an opening and closing bracket form a valid pair
int isMatchingPair(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

// Function to check whether all brackets in the expression are balanced
// Returns 1 if balanced, otherwise returns 0
int isBalanced(char expr[]) {
    char stack[MAX]; // Character stack storing opening brackets
    int top = -1;    // Stack starts empty

    // Scan each character of the expression from left to right
    for (int i = 0; expr[i] != '\0'; i++) {
        char ch = expr[i];

        // Push opening brackets onto the stack
        if (ch == '(' || ch == '{' || ch == '[') {
            if (top == MAX - 1) {
                return 0; // Stack capacity exceeded
            }
            stack[++top] = ch;
        }
        // Match closing brackets against the top opening bracket
        else if (ch == ')' || ch == '}' || ch == ']') {
            if (top == -1 || !isMatchingPair(stack[top], ch)) {
                return 0; // Unmatched or mismatched bracket found
            }
            top--; // Pop the matched opening bracket
        }
    }

    return top == -1; // Balanced only if no unclosed brackets remain
}

int main() {
    char expr[MAX]; // Character array to store the input expression

    // Ask the user to enter an expression
    printf("Enter an expression: ");
    fgets(expr, sizeof(expr), stdin);

    // Remove the trailing newline added by fgets
    expr[strcspn(expr, "\n")] = '\0';

    // Call isBalanced and display the result
    if (isBalanced(expr)) {
        printf("Balanced.\n");
    } else {
        printf("Not balanced.\n");
    }

    return 0; // Indicate successful program execution
}
