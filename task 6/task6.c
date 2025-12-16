#include <stdio.h>

int main() {
    int posts[10], i, j, max = 0, day = 0;
    float sum = 0, avg;
    int streakFound = 0;

    printf("Enter number of posts for each of the 10 days:\n");
    for (i = 0; i < 10; i++) {
        printf("Day %d: ", i + 1);
        scanf("%d", &posts[i]);
        sum += posts[i];
        if (posts[i] > max) {
            max = posts[i];
            day = i + 1;
        }
    }

    avg = sum / 10;

    for (i = 0; i < 8; i++) {
        if (posts[i] < posts[i + 1] && posts[i + 1] < posts[i + 2]) {
            streakFound = 1;
            printf("\nStreak found: Days %d, %d, %d are consecutively increasing.\n", i + 1, i + 2, i + 3);
        }
    }

    printf("\n\t Weekly Activity Summary \t\n");
    printf("Most Active Day: Day %d with %d posts\n", day, max);
    printf("Average Daily Activity: %.2f posts/day\n", avg);
    if (!streakFound)
        printf("No 3-day consecutive increasing streak found.\n");
    return 0;
}
