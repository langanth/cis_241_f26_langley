#include <stdio.h>
#include <stdlib.h>

int main(void){
	
	char c;
	int x = 4;
	printf("x = %d\n", x);
	printf("enter in a +, -, or single character: ");
	scanf(" %c", &c);
	printf("You entered : %c\n", c);

	switch(c){
		case '+':
			x++;
			printf("current x = %d\n", x);
			break;
		case '-':
			x--;
			printf("current x = %d\n", x);
			break;
		default:
			x *= 2;
			printf("current x = %d\n", x);
			break;
	}

	printf("final x = %d\n", x);
	
	return 0;

}
