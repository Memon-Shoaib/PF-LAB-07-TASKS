#include <stdio.h>
#include <stdlib.h>

int main() {
    float price[10];
    int i;
    float discounted[10], total = 0;

    for (i = 0; i < 10; i++)
    {
        printf("Enter price of product %d: ", i + 1);
        scanf("%f", &price[i]);

        }
        printf("\n\t YOUR BILL \t\n\n");
        for (i = 0; i < 10; i++)
        {
            if (price[i] < 1000)
                discounted[i] = price[i] - price[i] * (5.0 / 100);
            else if (price[i] <= 5000)
                discounted[i] = price[i] - price[i] * (10.0 / 100);

            else
                discounted[i] = price[i] - price[i] * (15.0 / 100);

            total += discounted[i];
        }
        for (i = 0; i < 10; i++) {
            printf("Price of item %d after discount is %.1f \n", i + 1, discounted[i]);
        }
            printf("Total = %.1f\n", total);
        if (total > 25000)
            printf("\nCongratulations, you have earned a GOLD VOUCHER.");

        return 0;
}