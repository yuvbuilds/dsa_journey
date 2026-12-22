/*
 * Program: Reverse a String In-Place using Two-Pointer Technique
 * Time Complexity: O(n) in all cases
 * Space Complexity: O(1) (in-place reversal)
 */

#include <stdio.h>
#include <string.h>

// Function to reverse the string in-place
void reverseString(char str[]) {
    int start = 0;                 // Pointer starting from the first character
    int end = strlen(str) - 1;     // Pointer starting from the last character
    char temp;                     // Temporary variable for swapping

    // Swap characters from both ends moving toward the center
    while (start < end) {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        // Move pointers inward
        start++;
        end--;
    }
}

int main() {
    char str[100]; // Character array to store the input string

    // Ask the user to enter a string
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Remove the trailing newline added by fgets
    str[strcspn(str, "\n")] = '\0';

    // Display the original string before reversal
    printf("Original string: %s\n", str);

    // Call the reverseString function
    reverseString(str);

    // Display the reversed string
    printf("Reversed string: %s\n", str);

    return 0; // Indicate successful program execution
}
