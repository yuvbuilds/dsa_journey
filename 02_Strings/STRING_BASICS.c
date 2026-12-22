/*
 * Program: Find String Length and Count Vowels and Consonants
 * Time Complexity: O(n) in all cases
 * Space Complexity: O(1)
 */

#include <stdio.h>
#include <ctype.h>

// Function to calculate the length of a null-terminated string
int findLength(char str[]) {
    int length = 0; // Counter for characters

    // Keep counting until the null terminator '\0' is reached
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }

    return length; // Return total character count
}

// Function to count vowels and consonants in the string
void countVowelsAndConsonants(char str[], int *vowels, int *consonants) {
    *vowels = 0;
    *consonants = 0;

    // Traverse every character until the end of the string
    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        char ch = tolower((unsigned char)str[i]); // Convert letter to lowercase

        // Process only alphabetic characters (ignore spaces, digits, symbols)
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                (*vowels)++;     // Increment vowel count
            } else {
                (*consonants)++; // Increment consonant count
            }
        }
    }
}

int main() {
    char str[100]; // Character array to store the input string
    int vowels, consonants;

    // Ask the user to enter a string (spaces allowed)
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Compute string length using the helper function
    int length = findLength(str);

    // Count vowels and consonants using pointers to return two values
    countVowelsAndConsonants(str, &vowels, &consonants);

    // Display the results
    printf("Length: %d\n", length);
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0; // Indicate successful program execution
}
