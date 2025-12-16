#include <stdio.h>

int main() {

    int usage[10], flag = 0, i, price[10], total = 0;

    for (i = 0; i < 10; i++) {
        printf("Enter electricity for house %d usage (in units): ", i + 1);
        scanf("%d", &usage[i]);
        if (usage[i] <= 200) 
            price[i] = 15 * usage[i];
        else if (usage[i] <= 500)
            price[i] = 20 * usage[i];
        else if (usage[i] > 500) {
            price[i] = 25 * usage[i];
        if (usage[i] > 700) {
            flag++;
            printf("High consumption\n");
            }
        total += price[i];
        }

    }
    for (i = 0; i < 10; i++) {
        printf("\n House no: %d bill is: \n", i + 1);
        printf("Usage = %d \n price = %d\n", usage[i], price[i]);
    }
    printf("Total revenue of this week is %d\n", total);
    printf("Number of flagged houses: %d\n", flag);
    return 0;
}