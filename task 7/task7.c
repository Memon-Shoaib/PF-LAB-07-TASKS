#include <stdio.h>

int main() {
	
	int i, mileage[8], count = 0;
	
	for (i = 0; i < 8; i++) {
		printf("Enter mileage for vehicle %d: ", i + 1);
		scanf("%d", &mileage[i]);
		
		if (mileage[i] >= 18)
		printf("\tEfficient\n");
		else if (mileage[i] >= 12)
		printf("\tAverage\n");
		else {		
		printf("\tNeeds Maintenance\n");
		count++;
	}	
	}
	if (count > 3)
	printf("\n\tFleet Efficiency Alert!");
	
	
	
	
	return 0;
}
