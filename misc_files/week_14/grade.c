#include <stdio.h>
#include <stdlib.h>

int main(void){
	char grade = 'A';
	printf("Please enter in your letter grade: ");
	scanf(" %c\n", &grade);
	printf("You entered: %c\n", grade);

	switch (grade){
		case 'A':
			printf("Great job!\n");
			break;
		case 'B':
		case 'C':
			printf("Congrats on passing!\n");
			break;
		case 'D':
			printf("Ooof\n");
			break;
		case 'F':
			printf("Yikes! Try again?\n");
			break;
		default:
			printf("Invalid input\n");
			break;
	}
	return 0;
}
