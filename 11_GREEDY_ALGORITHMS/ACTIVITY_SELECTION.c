/*
 * Program: Select the Maximum Number of Non-Overlapping Activities (Greedy)
 * Time Complexity: O(n^2) for sorting + O(n) for selection = O(n^2)
 * Space Complexity: O(1) auxiliary space
 */

#include <stdio.h>

// Structure representing an activity with start and finish times
struct Activity {
    int start;  // Start time of the activity
    int finish; // Finish time of the activity
};

// Helper function to swap two activities
void swap(struct Activity *a, struct Activity *b) {
    struct Activity temp = *a;
    *a = *b;
    *b = temp;
}

// Function to sort activities in ascending order of finish time
void sortByFinishTime(struct Activity activities[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (activities[j].finish > activities[j + 1].finish) {
                swap(&activities[j], &activities[j + 1]);
            }
        }
    }
}

// Function to greedily select and print non-overlapping activities
void selectActivities(struct Activity activities[], int n) {
    if (n <= 0) {
        printf("No activities to schedule.\n");
        return;
    }

    // Sort so the activity that finishes earliest is always considered first
    sortByFinishTime(activities, n);

    printf("Selected activities (start, finish):\n");

    // Always pick the first activity after sorting
    int lastSelected = 0;
    int count = 1;
    printf("(%d, %d)\n", activities[0].start, activities[0].finish);

    // Pick each next activity whose start time is >= the last finish time
    for (int i = 1; i < n; i++) {
        if (activities[i].start >= activities[lastSelected].finish) {
            printf("(%d, %d)\n", activities[i].start, activities[i].finish);
            lastSelected = i;
            count++;
        }
    }

    printf("Maximum non-overlapping activities: %d\n", count);
}

int main() {
    int n;

    // Ask the user for the number of activities
    printf("Enter the number of activities: ");
    scanf("%d", &n);

    struct Activity activities[n]; // Array storing all activities

    // Read start and finish times for each activity
    printf("Enter start and finish time for %d activities:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &activities[i].start, &activities[i].finish);
    }

    // Run greedy activity selection
    selectActivities(activities, n);

    return 0; // Indicate successful program execution
}
