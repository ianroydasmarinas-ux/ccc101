/* Name: Ian Roy R. Dasmariñas
   section: CCC101, B162*/

#include <stdio.h>
#define SIZE 6

int main(void)
{
    int scores[SIZE], sum = 0, highestIndex = 0, lowestIndex = 0, aboveAverageCount = 0, i;
    double average;

    printf("Enter 6 scores: ");
    for (i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
        if (scores[i] > scores[highestIndex]) highestIndex = i;
        if (scores[i] < scores[lowestIndex]) lowestIndex = i;
    }
    average = (double)sum / SIZE;

    for (i = 0; i < SIZE; i++)
        if (scores[i] > average) aboveAverageCount++;

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", scores[highestIndex], highestIndex);
    printf("Lowest: %d at index %d\n", scores[lowestIndex], lowestIndex);
    printf("Scores above average: %d\n", aboveAverageCount);
    return 0;
}