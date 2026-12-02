# File I/O

## File Pointers
- files are really just streams
- all file I/O functions are in <stdio.h> (like stdin/stdout functions)
- General file I/O process:
	1. Create file pointer
	2. Open file with correct mode
	3. Read / edit file
	4. Close file
## Creating File Handle
```C
FILE *fin, *out;
fin = fopen("in_fname", "r");
fout = fopen("out_fname", "w");
fclose(fin);
fclose(fout);
```

## Opening Files
- `FILE *fp = fopen(filename, mode);`
- Modes available
	- "r" - read
	- "w" - write
	- "a" - append
- Can also add "+" to any make read and write (or append and read)
- can add "b" (e.g. "rb" for binary) - whether or not this makes a difference system dependent
- Opening for writing:
	- doesn't exist - creates it
	- does exist - overwrite sit
- Opening for appending
	- doesn't exist - creates it
- Good practice to check to make sure opening worked
	- try to open file for read that doesn't exist -> fail
	- try to open file for read without permissions -> fail
	- fopen() returns `NULL` on failure

## Closing Files
- actually important
- File I/O is typically buffered, results only written out to the file at certain points
- Closing will make sure the buffer is cleared at the end
	- may work out fine if you don't (but not worht the risk)

## Reading From Files
- Similar to reading from stdin
- `fscanf(fileptr, formatstr, memaddr1, memaddr2, ...)`
	- formatstr and memaddr1 same as with scanf
- `fgets(char *s, int size, FILE *stream)`
	- used `stdin` for the file pointer in the past
	- to use file, just use `FILE*` returned when opening file
- `getline(char **lineptr, size_t *n, FILE *stream)`
	- just use `FILE*` other stdin

## Outputting To Files
- `fprintf(FILE *stream, formatstr, other_args)`
	- like printf, but specify to output to
- `fputc(int c, FILE *stream)`
	- write a single character
	- corresponding `int fgetc(FILE *stream)` to read single character
- `fputs(char *s, FILE *stream)`
	- write string to stream

## Reading/Writing Blocks of Bytes
- `fread(void *ptr, size_t size, size_t nitems, FILE *stream)`
	- reads `nitems` objects each `size` bytes long from `stream` into `ptr`
- `fwrite(void *ptr, size_t size, size_t nitems, FILE *stream)`
	- writes `nitem`objects each `size` bytes long to `stream` from `ptr`
- `fseek(FILE *strem, long offset, int origin)`
	- moves file position indicator for stream to value pointed to by `offset` from `origin`
	- `origin` can be `SEEK_SET, SEEK_CUR, SEEK_END`

## Important Notes
- Pay attention to return values
	- functions treat errors and EOF in different ways
- If you switch between reading and writing in the same file pointer
	- must use `fseek()` or `fflush()` before switching
	- forces buffer to be flushed

```C
#include <stdio.h>
#include <stdlib.h>

int main(void) {

    FILE *fin;
    FILE *fout;
    
    fin = fopen("random.txt", "r");
    fout = fopen("random2.txt", "w");

    if (fin == NULL) {
        printf("failed to open read file\n");
        return 1;
    }

    if (fout == NULL) {
        printf("failed to open write file\n");
        return 1;
    }

    char c;
    fscanf(fin, "%c", &c);
    fprintf(fout, "read in char: %c\n", c);

    int maxlen = 10;
    char *buffer = (char *) malloc(sizeof(char)*maxlen);
    fgets(buffer, maxlen, fin);
    fputs(buffer, fout);

    fclose(fin);
    fclose(fout);

    return 0;
}
```