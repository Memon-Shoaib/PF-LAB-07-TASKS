#include <stdio.h>

int main() {
	
    int status[15], delay[15], fine[15], totalFine = 0;

    printf("Enter payment status (0=Not Paid, 1=Paid) and delay (in months) for 15 students:\n");

    for (int i = 0; i < 15; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d %d", &status[i], &delay[i]);

        if (status[i] == 0) {  
            if (delay[i] == 1)
                fine[i] = 500;
            else if (delay[i] >= 2)
                fine[i] = 1000;
            else
                fine[i] = 0;
        } else {
            fine[i] = 0;  
        }

        totalFine += fine[i];
    }

    printf("Student\tStatus\t\tFine\tRemark\n");

    for (int i = 0; i < 15; i++) {
        printf("%d\t", i + 1);
        if (status[i] == 1)
            printf("Paid\t\t%d\tCleared\n", fine[i]);
        else
            printf("Not Paid\t%d\tDefaulter\n", fine[i]);
    }

    printf("Total Fine Collected = Rs. %d\n", totalFine);

    return 0;
}