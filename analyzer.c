#include <stdio.h>

int main() {
    int n, i;
    float scores[100];
    float sum = 0, avg, max, min;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Input quiz scores
    printf("Enter the quiz scores of %d students:\n", n);
    for (i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%f", &scores[i]);
        sum += scores[i];
    }

    avg = sum / n;
    max = scores[0];
    min = scores[0];

    // Finding highest and lowest
    for (i = 1; i < n; i++) {
        if (scores[i] > max)
            max = scores[i];
        if (scores[i] < min)
            min = scores[i];
    }

    // Displaying summary
    printf("\n--- Quiz Summary Report ---\n");
    printf("Total students: %d\n", n);
    printf("Average score: %.2f\n", avg);
    printf("Highest score: %.2f\n", max);
    printf("Lowest score : %.2f\n", min);

    printf("\nScores entered: ");
    for (i = 0; i < n; i++) {
        printf("%.1f ", scores[i]);
    }

    printf("\nThank you!\n");

    return 0;
}
