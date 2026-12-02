#include <stdio.h>
#include <stdlib.h>

int main(void){

	char grade = 'A';
	printf("Plese enter in your letter grade: ");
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
			printf("Oof\n");
			break;
		case 'F':
			printf("Well that happened.\n");
			break;
	}
	return 0;
}
