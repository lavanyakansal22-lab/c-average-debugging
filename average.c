#include <stdio.h>

int main(void) {
    int marks[5] = {78, 85, 90, 66, 72};
    int sum = 0;
    for (int i = 0; i < 5; i++)
        sum += marks[i];
    float avg = sum / 5.0;   /* bug: integer division */
    printf("Average = %.2f\n", avg);
    return 0;
}
