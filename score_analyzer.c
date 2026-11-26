#include<stdio.h>
double calculateAverage(int scores[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += scores[i];
    }
    return (double)sum / size;
}
void displayAboveAverage(int scores[], int size, double average) {
    printf("\nScores above average(%.2f):\n", average);
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (scores[i] > average) {
            printf(" Score%d at position %d\n", scores[i], i+1);
            found = 1;
        }
    }
    if (!found) {
        printf("None\n");
    }
}