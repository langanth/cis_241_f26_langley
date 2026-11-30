# String Functions

## Concatenation
- `strcat(char *s1, char *s2)`
	- appends copy of `s2` to end of `s1`
	- `s1` must have enough space (or else ...)
- `strncat(char *s1, char *s2, size_tn)`
	- safer -- will not append mroe than `n` characters, then adds terminating char

## Copying
- `strcpy(char *dest, char *src)`
	- copies `src` into `dest`
	- copies terminating `\0` as well
	- make sure `dest` has enough space
- `strncpy(char *dest, char *src, size_t len)`
	- copy at most `len` chars from `src` into `dest`
	- `src` less than `len` fills with '\0'
	- otherwise, deos not add '\0'

## Length
- `strlen(char *s)`
	- returns number of characters preceding '\0'
	- the string needs to be null terminated
- `strnlen(char *s, size_t maxlen)`
	- returns either result of `strlen()` or `maxlen`, whatever is smaller 

## Comparing
- `int strcmp(char *s1, char *s2)`
	- returns positive integer if `s1` > `s2`
	- returns 0 if `s1 == s2`
	- returns negative integer if `s1` < `s2`
- `int strncmp(char *s1, char *s2, size_t n)`
	- same, but only compares up to `n` characters
	- any characters after a '\0' not compared

## Searching/Index of
- `char* strchr( char *s, int c)`
	- returns pointer to first occurrence of `c` in `s`
	- returns `NULL` if not found
- `char* strrchr(char *s, int c)`
	- returns pointer to last occurrence of `c` in `s`
	- returns `NULL` if not found
- `char* strstr(char *haystackm char *needle)`
	- finds first occurrence of substring `needle` in `haystack`
	- does not compare '\0'
	- returns pointer to beginning of substring in `haystack`
	- returns `NULL` if not found

## Example

```C
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char s2[] = "hello darkness my old friend";

    char *s3 = (char *) malloc(sizeof(char)*10);

    int sn = 5;
    char *s = (char *) malloc(sizeof(char)*sn);
    *s = 'y';
    *(s+1) = 'o';
    *(s+2) = 'd';
    *(s+3) = 'a';
    *(s+4) = '\0';
    // bad - walks off end, demnonstrates issue with strlen
    /*
    *(s+4) = 'b';
    *(s+5) = 'a';
    *(s+6) = '\0';
    */

    printf("%s\n", s);

    //Unsafe
    /*
    strcpy(s3, s2);
    printf("%s\n", s3);
    printf("%s\n", s);
    */

    // Safe
    strncpy(s3, s2, 9);
    printf("%s\n", s3);
    printf("%s\n", s);

    int n = strlen(s);
    printf("%d\n", n);
    n = strnlen(s, sn);
    printf("%d\n", n);

    char *member = strchr(s2, 'l');
    printf("%p, %p\n", s2, member);


    return 0;
}
```