#include <stdio.h>

int main() {

    int ward[7], i, total = 0;

    for (i = 0; i < 7; i++) {
        printf("Enter no: of patients currently admitted in %d ward: ", i + 1);
        scanf("%d", &ward[i]);

        if (ward[i] > 10)
        {
            printf("Overcrowded!\n");
            printf("%d ward need adminitrative review\n\n", i + 1);
        }
        else if (ward[i] > 6)
            printf("%d ward is Stable.\n\n", i + 1);
        else
        {
            printf("Underutilized!\n");
            printf("%d ward need administrative review\n", i + 1);
        }
        total += ward[i];
    }
        
         printf("\nTotal number of patients currently in the Hospital is: %d", total);

        return 0;
}