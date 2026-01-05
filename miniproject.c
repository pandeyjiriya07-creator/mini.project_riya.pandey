#include <stdio.h>

int main()
{
    int totalSeconds;
    int hours, minutes, seconds;
    int counter = 0;

    /* Step 1 & 2: Ask and read total seconds */
    printf("Enter total number of seconds: ");
    scanf("%d", &totalSeconds);

    /* Step 3 & 4: Using for loop */
    for(counter = 1; counter <= 1; counter++)
    {
        hours = totalSeconds / 3600;
        minutes = (totalSeconds % 3600) / 60;
        seconds = totalSeconds % 60;
    }

    /* Step 5: Print result for for loop */
    printf("\nUsing FOR loop:");
    printf("\nHours = %d", hours);
    printf("\nMinutes = %d", minutes);
    printf("\nSeconds = %d", seconds);
    printf("\nFOR loop counter = %d\n", counter);

    /* Step 6: Reset counter */
    counter = 0;

    /* Step 7: Using while loop */
    while(counter < 1)
    {
        hours = totalSeconds / 3600;
        minutes = (totalSeconds % 3600) / 60;
        seconds = totalSeconds % 60;
        counter++;
    }

    /* Step 8: Print result for while loop */
    printf("\nUsing WHILE loop:");
    printf("\nHours = %d", hours);
    printf("\nMinutes = %d", minutes);
    printf("\nSeconds = %d", seconds);
    printf("\nWHILE loop counter = %d\n", counter);

    /* Step 9: Comparison */
    printf("\n\nResults from FOR loop and WHILE loop are same.");

    /* Step 10: End program */
    return 0;
}
