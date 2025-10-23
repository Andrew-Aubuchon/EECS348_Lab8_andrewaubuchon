// Name: andrewaubuchon
// Class: EECS 348
// Lab: 8 - Task 1
// Date: October 21, 2025
// KUID: 3165875
// Description: This program lists all possible NFL scoring combinations
//              for a given score entered by the user.

#include <stdio.h>

int main(void) {
    int score;

    while (1) {
        // Ask user for the NFL score or to quit with 1
        printf("Enter the NFL score (Enter 1 to stop): ");
        if (scanf("%d", &score) != 1) {
            int ch;
            while ((ch = getchar()) != EOF && ch != '\n');
            printf("Invalid input. Please enter an integer.\n");
            continue;
        }

        // End the program if score = 1
        if (score == 1) {
            printf("Program terminated by user.\n");
            break;
        }

        // Prevent negative scores
        if (score < 0) {
            printf("Invalid score. Score must not be negative.\n\n");
            continue;
        }

        // Display all combinations for the score
        printf("Possible combinations of scoring plays if a team's score is %d:\n", score);
        int found = 0;

        // Loop through all play combinations
        for (int td2 = 0; td2 <= score / 8; td2++) {
            for (int td1 = 0; td1 <= score / 7; td1++) {
                for (int td = 0; td <= score / 6; td++) {
                    for (int fg = 0; fg <= score / 3; fg++) {
                        int rem = score - (td2 * 8 + td1 * 7 + td * 6 + fg * 3);

                        // Only count if remaining points are valid safeties (even)
                        if (rem < 0 || rem % 2 != 0)
                            continue;

                        int safety = rem / 2;

                        printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                               td2, td1, td, fg, safety);
                        found = 1;
                    }
                }
            }
        }

        // If no combination works, say so
        if (!found)
            printf("No possible combinations of scoring plays can produce that score.\n");

        printf("\n");
    }

    return 0;
}
