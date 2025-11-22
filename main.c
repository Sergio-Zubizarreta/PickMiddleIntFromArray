#include <stdio.h>

int main(void) {
    const int NUM_ELEMENTS = 9;
    int userValues[NUM_ELEMENTS];    // Set of data specified by the user
    int count = 0;
    int input, middleIndex;

    // Read input until negative or up to 9 values
    while (1) {
        scanf("%d", &input);
        if (input < 0) {
            break;
        }
        if (count >= NUM_ELEMENTS) {
            printf("Too many numbers\n");
            return 0;
        }
        userValues[count] = input;
        count++;
    }

    // If too many numbers, already handled above
    // Otherwise, print the middle item
    middleIndex = count / 2; // Array is zero-indexed, count is always odd
    printf("Middle item: %d\n", userValues[middleIndex]);

    return 0;
}