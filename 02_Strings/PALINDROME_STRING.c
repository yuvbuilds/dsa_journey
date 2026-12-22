/*
 * Program: Check Whether a String is a Palindrome (Two-Pointer Technique)
 * Time Complexity: O(n) in worst case, O(1) in best case
 * Space Complexity: O(1)
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function to check if a string reads the same forward and backward
// Returns 1 if it is a palindrome, otherwise returns 0
int isPalindrome(char str[]) {
    int start = 0;             // Pointer starting from the left end
    int end = strlen(str) - 1; // Pointer starting from the right end

    // Compare matching characters from both ends toward the middle
    while (start < end) {
        if (tolower((unsigned char)str[start]) != tolower((unsigned char)str[end])) {
            return 0; // Mismatch found; not a palindrome
        }

        // Move both pointers inward
        start++;
        end--;
    }

    return 1; // All character pairs matched
}

int main() {
    char str[100]; // Character array to store the input string

    // Ask the user to enter a string
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove the trailing newline added by fgets
    str[strcspn(str, "\n")] = '\0';

    // Call isPalindrome and display the result
    if (isPalindrome(str)) {
        printf("\"%s\" is a palindrome.\n", str);
    } else {
        printf("\"%s\" is not a palindrome.\n", str);
    }

    return 0; // Indicate successful program execution
}
