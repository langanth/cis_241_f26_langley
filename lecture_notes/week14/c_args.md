
# Arguments

## Arguments to Main
- so far we've run all programs as `./executable_name` without any arguments
- can also accept command line arguments in C
- currently, main accepts void
```C
int main(void){
	return 0;
}
```
- Need to replace void with arguments
	- `argc` = number of arguments passed
	- `argv` - array of arguments (each arg is `char *`)

## Arguments
- First arg is always name of program
- other args may need to be converted to a different type
	- Example `./average 100 110`
	- need to convert to int
	- `int atoi(char *str)` in `stdlib.h`
	- other conversion functions also in `stdlib.h`

```C
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    float sum = 0;
    for (int i=1; i<argc; i++) {
        sum += atoi(argv[i]);
    }
    printf("%f\n", sum/(argc-1));
    return 0;
}
```