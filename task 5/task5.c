#include <stdio.h>

int main() {
	
	int i, student[6], invigilator[6], chief_invig = 0;
	int total = 0;
	
	for (i = 0; i < 6; i++) {
		
		printf("Enter number od students in section %d: ", i + 1);
		scanf("%d", &student[i]);
		total += student[i];
		
		if (student[i] <= 30)
		invigilator[i] = 1;
		else if (student[i] <= 60)
		invigilator[i] = 2;
		else
		invigilator[i] = 3;
		
		
	}
	
	printf("Section \t No: of invigilators");
	for (i = 0; i < 6; i++) {
		printf("\n%d \t\t %d", student[i], invigilator[i]);
	}
	if (total > 300)
	printf("\n1 Chief invigilator is also assigned.");
	
	
	return 0;
}
