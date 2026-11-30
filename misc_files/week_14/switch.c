#include <stdio.h>
#include <stdlib.h>

int main(void){
	
	char c;
	int x = 4;

	printf("x = %d\n", x);
	printf("Enter in a +, -, or single character: ");
	scanf(" %c", &c);
	printf("You entered: %c\n", c);	
	switch(c){
		case '+':
			x++;
			// need to break or it falls into everythng after
			printf("current x = %d\n", x);
			break;			
		case '-':
			x--;
			// need this to prevent going into next case
			printf("current x = %d\n", x);
			break;
		default:
			x *= 2;
			printf("current x = %d\n",x);
	}
	printf("final x = %d\n", x);
	return 0;
}
