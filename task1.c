#include <stdio.h>

int main(){
   int score;

   // set up scores for point values
   const int TD_2PT = 8; // touchdown + 2pt conversion
   const int TD_FG = 7; // touchdown + 1pt field goal
   const int TD = 6; // touchdown + no extra points
   const int FG = 3; // field goal
   const int SAFETY = 2; // safety
   
   // main loop until the program is terminated
    while (1) {

        // prompt the user
        printf("Enter the NFL score (Enter 1 or 0 to stop): ");
        scanf("%d", &score);

        // terminate if the user enters 1 or 0
        if (score <= 1) {
            break;
        }

	// header for clarity
        printf("\nPossible combinations of scoring plays for a score of %d:\n", score);

	// set combinations to 0
        int combinations = 0;

        // iterate through all possible combinations of scores using a nested for loop
	// each loop iterates from 0 up to maximum number of times that scoring play could happen for the provided score

	// loop for td + 2pt conversion
        for (int td2pt = 0; td2pt * TD_2PT <= score; td2pt++) {

	    // loop for touchdown + 1pt fild goal
            for (int tdfg = 0; tdfg * TD_FG <= score; tdfg++) {
		
		// loop for touchdown
                for (int td = 0; td * TD <= score; td++) {

		    // loop for field goal
                    for (int fg = 0; fg * FG <= score; fg++) {

			// loop for safety
                        for (int safety = 0; safety * SAFETY <= score; safety++) {

			    // check if the combination equals the score

                            if ((td2pt * TD_2PT) + (tdfg * TD_FG) + (td * TD) + (fg * FG) + (safety * SAFETY) == score) {
				
				// if it matches, the score will be printed
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                       td2pt, tdfg, td, fg, safety);
				// increment combinations
                                combinations++;
                            }
                        }
                    }
                }
            }
        }
        printf("\nFound %d combinations.\n\n", combinations);
    }

    printf("Program terminated.\n");
    return 0;

}
