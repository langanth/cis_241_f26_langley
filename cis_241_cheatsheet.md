
# Linux Cheat Sheet

## Navigation & File Management

### `pwd` — Print Working Directory

```bash
pwd
```

Shows the full path of your current directory.

### `cd` — Change Directory

```bash
cd /path/to/dir      # go to a specific path
cd ..                 # go up one level
cd ~                  # go to home directory
cd -                  # go to previous directory
```

### `ls` — List Directory Contents

```bash
ls                # basic listing
ls -l             # long format (permissions, size, date)
ls -a             # include hidden files
ls -lh            # long format, human-readable sizes
ls -R             # recursive listing
```

### `mkdir` — Make Directory

```bash
mkdir new_folder
mkdir -p a/b/c    # create nested directories at once
```

### `rm` — Remove Files/Directories

```bash
rm file.txt
rm -r folder/     # remove directory and contents
rm -f file.txt    # force remove, no prompt
rm -rf folder/    # force remove directory recursively (use with caution!)
```

### `cp` — Copy Files/Directories

```bash
cp file.txt dest/
cp -r folder/ dest/    # copy directory recursively
cp -v file.txt dest/   # verbose (show what's copied)
```

### `mv` — Move / Rename

```bash
mv old_name.txt new_name.txt   # rename
mv file.txt /path/to/dest/     # move
```

---

## Remote Access & Transfer

### `ssh` — Secure Shell (remote login)

```bash
ssh user@hostname
ssh alias
ssh -p 2222 user@hostname   # specify a port
ssh -i keyfile.pem user@hostname  # use a specific key
```

### `scp` — Secure Copy (over SSH)

```bash
scp file.txt user@host:/remote/path/       # local to remote
scp user@host:/remote/file.txt ./          # remote to local
scp -r folder/ user@host:/remote/path/     # copy directory
```

### `rsync` — Sync Files/Directories

```bash
rsync --checksum -v source/ dest/
rsync -av source/ dest/                     # local sync, archive mode + verbose
rsync -avz source/ user@host:/remote/path/  # sync to remote, compressed
rsync -av --delete source/ dest/            # mirror (deletes extra files in dest)
```

### `wget` — Download Files from the Web

```bash
wget https://example.com/file.zip
wget -O newname.zip https://example.com/file.zip   # save with a different name
wget -c https://example.com/file.zip                # resume a partial download
```

---

## Viewing & Reading Files

### `cat` — Concatenate/Print File Contents

```bash
cat file.txt
cat file1.txt file2.txt > combined.txt   # merge files
cat -n file.txt                          # show line numbers
```

### `less` — View File One Screen at a Time

```bash
less file.txt
```

Navigate: `Space` (next page), `b` (back), `/text` (search), `q` (quit).

### `more` — Similar to `less`, more limited

```bash
more file.txt
```

Navigate: `Space` (next page), `q` (quit). Mostly replaced by `less`.

### `tail` — Show End of a File

```bash
tail file.txt
tail -n 20 file.txt   # last 20 lines
tail -f logfile.txt   # follow file in real time (great for logs)
```

---

## Text Processing

### `sort` — Sort Lines of Text

```bash
sort file.txt
sort -r file.txt      # reverse order
sort -n file.txt      # numeric sort
sort -u file.txt      # sort and remove duplicates
```

### `uniq` — Report/Remove Duplicate Lines

```bash
uniq file.txt              # remove adjacent duplicates (input must be sorted first)
sort file.txt | uniq       # common pattern: sort then dedupe
uniq -c file.txt           # count occurrences of each line
```

### `diff` — Compare Files Line by Line

```bash
diff file1.txt file2.txt
diff -u file1.txt file2.txt   # unified format (easier to read, used in patches)
```

### `wc` — Counts lines, words, and bytes
---
```
cat wc.txt
I hate sand! It's course and rough and irritating and it gets everywhere.
```

```
wc wc.txt
1 13 74 wc.txt

wc -l wc.txt
```
## Compression & Archiving

### `tar` — Archive Files

```bash
tar -cvf archive.tar folder/       # create archive
tar -xvf archive.tar               # extract archive
tar -czvf archive.tar.gz folder/   # create gzip-compressed archive
tar -xzvf archive.tar.gz           # extract gzip-compressed archive
tar -tvf archive.tar               # list contents without extracting
```

Flags: `c`=create, `x`=extract, `v`=verbose, `f`=filename, `z`=gzip, `j`=bzip2

### `gzip` / `gunzip` — Compress/Decompress (.gz)

```bash
gzip file.txt        # creates file.txt.gz, removes original
gunzip file.txt.gz   # decompresses, removes .gz file
```

> Note: the correct decompress command is `gunzip` (not `gnzip`).

### `bzip2` / `bunzip2` — Compress/Decompress (.bz2)

```bash
bzip2 file.txt         # creates file.txt.bz2, removes original
bunzip2 file.txt.bz2   # decompresses, removes .bz2 file
```

---

## Getting Help

### `man` — Manual Pages

```bash
man ls        # show manual for a command
man -k search_term   # search manual page descriptions
```

Navigate: `Space` (next page), `/text` (search), `q` (quit).

---

## Quick Reference Table

| Command             | Purpose                      |
| ------------------- | ---------------------------- |
| `pwd`               | Show current directory       |
| `cd`                | Change directory             |
| `ls`                | List files                   |
| `mkdir`             | Create directory             |
| `rm`                | Remove files/directories     |
| `cp`                | Copy files/directories       |
| `mv`                | Move/rename                  |
| `ssh`               | Remote login                 |
| `scp`               | Copy files over SSH          |
| `rsync`             | Sync files/directories       |
| `wget`              | Download from web            |
| `cat`               | Print file contents          |
| `less` / `more`     | Page through file            |
| `tail`              | Show end of file             |
| `sort`              | Sort lines                   |
| `uniq`              | Remove/count duplicate lines |
| `diff`              | Compare files                |
| `tar`               | Archive files                |
| `gzip` / `gunzip`   | Compress/decompress .gz      |
| `bzip2` / `bunzip2` | Compress/decompress .bz2     |
| `man`               | View manual pages            |
| wc                  | Provides word count          |
## Git Cheat Sheet

| Command                               | Use                                                                                          |
| ------------------------------------- | -------------------------------------------------------------------------------------------- |
| git init                              | creates new git repo                                                                         |
| git add [filename]<br>git add .       | stages changes to file<br>stages changes to all files in rep                                 |
| git commit -m "message"<br>git commit | commit changes with message<br>commit changes then pulls up editor for commit message        |
| git status                            | states which files have been added/changed since last commit and which files are not tracked |
| git diff<br>git diff [file]           | can see how a file has changed since last commit                                             |
| git mv                                | rename or move                                                                               |
| git rm                                | remove                                                                                       |
| git log                               | shows you the history of our commits                                                         |
| git restore --staged file             | unstages file                                                                                |
| git restore --staged --worktree .     | restores staged files                                                                        |
| git reset --hard                      | reset changes and possibly deletes untracked files                                           |
| git push -u origin main               | pushes commit to main branch                                                                 |
## regex cheat sheet
| Char   | Use                               | Example                         |
| ------ | --------------------------------- | ------------------------------- |
| \      | escape special character          | a`\`+b matches "a+b"            |
| .      | wildcard -match any character     | .ord matches "word", "cord"     |
| [ ]    | character class                   | [bB]ob matches "bob", Bob"      |
| ^      | beginning of line                 | ^B matches "B" at start of line |
| $      | end of line                       | !$ matches "!" ending line      |
| *      | match 0 or more occurrences       | bo* matches "b", "boooo"        |
| ?      | match 0 or 1 occurrences          | bo? matches "b", "bo"           |
| +      | match 1 or more occurrences       | bo+ matches "bo", <br>"boooo"   |
| {n}    | match exactly n occurrences       | bo{2} matches "boo"             |
| {n, m} | match between n and m occurrences | bo{1,2} matches "bo", "boo"     |
| ( )    | group characters                  | (da)* matches "da", "dada"      |
| \|     | match previous or next            | hi\|bye match "hi", "bye"       |
## Bash Basics

### Pound-Bang
- aka shebang, hashbang
	- tells the kernal what to program to use to run the script
```Bash
#!/bin/bash
#!/user/bin/env bash
#!/user/bin/env puthon 3
```

### Comments
- Begin a comment using `#`
- First line reserved for pound-gang then comments can be used after

### Variables
- Assignment
	- `mynum=4`
	- `mycolor=red`
	- `mylongmsg='hello world'`
- Reading/Accessing Value
	- preceded by $
	- `echo $mynum`

### Arithmetic Expansion
- Cannot simply apply math to variables
- `$((1+1))`
- `$((num1+num2))`

### Branching
```Bash
if condition; then
	commands
elif condition; then
	commands
else
	commands
fi
```

### Conditionals

|Category|Operator|Meaning|Example|
|---|---|---|---|
|**Strings**|`==` or `=`|Equal to|`[[ "$a" == "$b" ]]`|
||`!=`|Not equal to|`[[ "$a" != "$b" ]]`|
||`-z`|String is empty (length 0)|`[[ -z "$str" ]]`|
||`-n`|String is not empty|`[[ -n "$str" ]]`|
|**Numbers**|`-eq` / `-ne`|Equal / Not equal|`[[ "$num" -eq 10 ]]`|
||`-gt` / `-ge`|Greater than / Greater or equal|`[[ "$num" -gt 5 ]]`|
||`-lt` / `-le`|Less than / Less or equal|`[[ "$num" -lt 5 ]]`|
||`(( ... ))`|Standard math syntax|`(( count >= 10 ))`|
|**Files**|`-e`|File or directory exists|`[[ -e "app.log" ]]`|
||`-f`|Exists and is a regular file|`[[ -f "config.yml" ]]`|
||`-d`|Exists and is a directory|`[[ -d "/var/www" ]]`|
||`-s`|File exists and is not empty|`[[ -s "data.csv" ]]`|
# awk and sed

## When to use which

- **sed**: stream editor. Best for find-and-replace, deleting lines, and printing line ranges.
- **awk**: a small programming language. Best for column/field work, filtering by conditions, sums, and reports.

## sed

### Basic syntax

```
sed [options] 'command' file
command | sed 'command'
```

### Common options

|   |   |
|---|---|
|Option|Meaning|
|`-n`|Suppress automatic printing (use with `p`)|
|`-i`|Edit file in place (macOS: `-i ''`)|
|`-i.bak`|Edit in place, keep a backup with .bak extension|
|`-E` or `-r`|Use extended regex (`+`, `?`, `\|`, `()` without backslashes)|
|`-e`|Add multiple commands: `sed -e 's/a/b/' -e 's/c/d/'`|
|`-f file`|Read commands from a script file|

### Substitute

```
sed 's/old/new/'          # first match on each line
sed 's/old/new/g'         # all matches on each line
sed 's/old/new/2'         # only the 2nd match on each line
sed 's/old/new/gi'        # global, case-insensitive (GNU)
sed 's|/usr/bin|/opt|g'   # use a different delimiter to avoid escaping slashes
sed 's/\(foo\)\(bar\)/\2\1/'   # capture groups (basic regex)
sed -E 's/(foo)(bar)/\2\1/'    # capture groups (extended regex)
sed 's/.*/\U&/'           # uppercase whole line (GNU)
sed 's/old/&-new/'        # & = the matched text
```

### Delete

```
sed '3d'            # delete line 3
sed '2,5d'          # delete lines 2 to 5
sed '$d'            # delete last line
sed '/^$/d'         # delete empty lines
sed '/^#/d'         # delete comment lines
sed '/start/,/end/d'  # delete from a start match to an end match
```

### Print

```
sed -n '5p'          # print line 5
sed -n '5,10p'       # print lines 5 to 10
sed -n '$p'          # print last line
sed -n '/error/p'    # print matching lines (like grep)
sed -n '/a/,/b/p'    # print from first match to second match
sed -n '2~3p'        # every 3rd line starting at 2 (GNU)
sed -n '$='          # count lines
```

### Insert, append, change

```
sed '3i\New line before 3'     # insert before line 3
sed '3a\New line after 3'      # append after line 3
sed '3c\Replacement for 3'     # replace line 3 entirely
sed '/pattern/a\Added text'    # append after every matching line
sed '1i\Header'                # add a header at top
sed '$a\Footer'                # add a footer at bottom
```

### Addresses (which lines a command applies to)

|   |   |
|---|---|
|Address|Meaning|
|`5`|Line 5|
|`$`|Last line|
|`5,10`|Lines 5 through 10|
|`5,+3`|Line 5 and the next 3 lines (GNU)|
|`/re/`|Lines matching regex|
|`/a/,/b/`|From a match of a through the next match of b|
|`0~2`|Every 2nd line (GNU)|
|`addr!`|Negate, e.g. `sed '/keep/!d'`|

### Useful one-liners

```
sed 's/^[ \t]*//'            # trim leading whitespace
sed 's/[ \t]*$//'            # trim trailing whitespace
sed 's/^[ \t]*//;s/[ \t]*$//'  # trim both
sed -n '$!N;s/\n/ /p'        # join every two lines
sed '1!G;h;$!d'              # reverse line order (like tac)
sed = file | sed 'N;s/\n/\t/' # number lines
sed 's/\r$//'                # convert CRLF to LF
sed -i 's/foo/bar/g' *.txt   # replace across many files
sed '/^$/N;/^\n$/D'          # collapse multiple blank lines into one
```

## awk

### Basic syntax

```
awk 'pattern { action }' file
awk -F, '{ print $1 }' file.csv
```

If the pattern is omitted, the action runs on every line. If the action is omitted, matching lines are printed.

### Built-in variables

|   |   |
|---|---|
|Variable|Meaning|
|`$0`|The entire current line|
|`$1, $2, ...`|Fields 1, 2, ...|
|`$NF`|Last field|
|`$(NF-1)`|Second to last field|
|`NF`|Number of fields on the current line|
|`NR`|Current line number (across all files)|
|`FNR`|Line number within the current file|
|`FS`|Input field separator (default: whitespace)|
|`OFS`|Output field separator (default: space)|
|`RS`|Input record separator (default: newline)|
|`ORS`|Output record separator (default: newline)|
|`FILENAME`|Current input file name|

### Options

|   |   |
|---|---|
|Option|Meaning|
|`-F:`|Set field separator to `:`|
|`-F'\t'`|Tab-separated|
|`-v var=val`|Set a variable before running|
|`-f script.awk`|Read program from a file|

### Program structure

```
BEGIN { setup, runs once before input }
pattern { runs for each matching line }
END { runs once after all input }
```

### Printing fields

```
awk '{ print $1 }'              # first column
awk '{ print $1, $3 }'          # columns 1 and 3 (joined by OFS)
awk '{ print $NF }'             # last column
awk '{ print $1 ":" $2 }'       # custom joining
awk -F: '{ print $1 }' /etc/passwd
awk 'BEGIN{OFS=","} { print $1, $2 }'   # comma-separated output
awk '{ $2=""; print }'         # remove column 2 (leaves extra space)
awk '{ print NR ": " $0 }'     # number lines
```

### Patterns (filtering)

```
awk '/error/'                   # lines matching regex
awk '!/error/'                  # lines not matching
awk '$3 > 100'                  # numeric comparison on field 3
awk '$1 == "admin"'             # string comparison
awk '$2 ~ /^[0-9]+$/'           # field matches regex
awk '$2 !~ /foo/'               # field does not match regex
awk 'NR == 5'                   # line 5
awk 'NR >= 5 && NR <= 10'       # lines 5 to 10
awk 'NR % 2 == 0'               # even lines
awk '/start/,/end/'             # range between two patterns
awk 'length($0) > 80'           # lines longer than 80 chars
awk 'NF'                        # non-empty lines
awk '$1 > 10 || $2 == "x"'      # logical OR
```

### Calculations

```
awk '{ sum += $3 } END { print sum }'                 # sum of column 3
awk '{ sum += $3 } END { print sum/NR }'              # average of column 3
awk 'NR==1 || $3 > max { max=$3 } END { print max }'  # maximum
awk '{ print $1, $2 * $3 }'                           # multiply fields
awk 'END { print NR }'                                # count lines
awk '{ c[$1]++ } END { for (k in c) print k, c[k] }'  # count by key
awk '{ s[$1] += $2 } END { for (k in s) print k, s[k] }'  # sum by key
```

### Control flow

```
awk '{ if ($3 > 100) print "high"; else print "low" }'
awk '{ for (i=1; i<=NF; i++) print $i }'     # print each field on its own line
awk '{ while (i < 3) { print; i++ } }'
awk '{ if (NR==1) next; print }'             # skip header line
awk '{ print; exit }'                        # stop after first line
```

### Common functions

|   |   |
|---|---|
|Function|Purpose|
|`length(s)`|String length|
|`substr(s, start, len)`|Substring (1-indexed)|
|`index(s, t)`|Position of t in s (0 if absent)|
|`split(s, arr, sep)`|Split string into array, returns count|
|`sub(re, repl [, target])`|Replace first match (in `$0` by default)|
|`gsub(re, repl [, target])`|Replace all matches|
|`match(s, re)`|Sets `RSTART` and `RLENGTH`|
|`toupper(s)`, `tolower(s)`|Change case|
|`sprintf(fmt, ...)`|Format string|
|`int(x)`, `sqrt(x)`, `sin(x)`, `rand()`|Math|
|`system(cmd)`|Run a shell command|

### Formatted output

```
awk '{ printf "%-10s %5d %8.2f\n", $1, $2, $3 }'
```

- `%s` string, `%d` integer, `%f` float, `%c` character
- `%-10s` left-align in 10 chars, `%5d` right-align in 5 chars, `%.2f` two decimals
- `printf` does not add a newline automatically

# C Basics

## Types and Sizes

|                          |              |                                   |                       |                                        |
| ------------------------ | ------------ | --------------------------------- | --------------------- | -------------------------------------- |
| Type                     | Size (bytes) | Range / precision                 | `printf`              | Notes                                  |
| `char`                   | 1            | -128 to 127 or 0 to 255           | `%c`                  | Signedness is implementation-defined   |
| `signed char`            | 1            | -128 to 127                       | `%hhd`                |                                        |
| `unsigned char`          | 1            | 0 to 255                          | `%hhu`                | Use for raw bytes                      |
| `short`                  | 2            | -32,768 to 32,767                 | `%hd`                 |                                        |
| `unsigned short`         | 2            | 0 to 65,535                       | `%hu`                 |                                        |
| `int`                    | 4            | -2,147,483,648 to 2,147,483,647   | `%d`                  | Minimum guaranteed: 16 bits            |
| `unsigned int`           | 4            | 0 to 4,294,967,295                | `%u`                  | Suffix `u`                             |
| `long`                   | 8            | -2^63 to 2^63-1                   | `%ld`                 | 4 bytes on 32-bit and 64-bit Windows   |
| `unsigned long`          | 8            | 0 to 2^64-1                       | `%lu`                 | Suffix `UL`                            |
| `long long`              | 8            | -2^63 to 2^63-1                   | `%lld`                | Suffix `LL`                            |
| `unsigned long long`     | 8            | 0 to 2^64-1                       | `%llu`                | Suffix `ULL`                           |
| `float`                  | 4            | about 7 digits, up to 3.4e38      | `%f`                  | Suffix `f`                             |
| `double`                 | 8            | about 15-16 digits, up to 1.8e308 | `%f`                  | `%lf` in `scanf`; default for literals |
| `long double`            | 16           | about 18-19 digits (x86 80-bit)   | `%Lf`                 | Padded; size varies by platform        |
| `_Bool` / `bool`         | 1            | 0 or 1                            | `%d`                  | `<stdbool.h>`                          |
| `void *`, any `T *`      | 8            | Address                           | `%p`                  | Cast to `(void *)` for `%p`            |
| `size_t`                 | 8            | 0 to 2^64-1                       | `%zu`                 | Result of `sizeof`                     |
| `ssize_t`                | 8            | -2^63 to 2^63-1                   | `%zd`                 | POSIX; `-1` on error                   |
| `ptrdiff_t`              | 8            | -2^63 to 2^63-1                   | `%td`                 | Pointer subtraction                    |
| `intptr_t` / `uintptr_t` | 8            | Holds a pointer                   | `PRIdPTR` / `PRIuPTR` | `<inttypes.h>`                         |
| `intmax_t` / `uintmax_t` | 8            | Widest integer type               | `%jd` / `%ju`         |                                        |
| `int8_t` / `uint8_t`     | 1            | -128 to 127 / 0 to 255            | `PRId8` / `PRIu8`     | `<stdint.h>`, exact width              |
| `int16_t` / `uint16_t`   | 2            | -32,768 to 32,767 / 0 to 65,535   | `PRId16` / `PRIu16`   |                                        |
| `int32_t` / `uint32_t`   | 4            | -2^31 to 2^31-1 / 0 to 2^32-1     | `PRId32` / `PRIu32`   |                                        |
| `int64_t` / `uint64_t`   | 8            | -2^63 to 2^63-1 / 0 to 2^64-1     | `PRId64` / `PRIu64`   | Print with `printf("%" PRId64, x)`     |
## C Compiling
- -o option - specify output file
- -O option - specify optimization level when compiling
	- compiling goes to machine code
	- some machine code is faster/uses less space than others
	- optimization level makes optimization for these tradeoffs
	- CAREFUL -> high optimization levels can break code!
- -Wall - enables warning messages

```C
gcc -o output.out hello.c

# No optimizaiton
gcc -O hello.c

# Moderate optimization; optimizes reasonably well, but does not degrade compilation time significantly
gcc -O1 hello.c

# Full optimization; generates highly optimized code and has the slowest compilation time
gcc -O2 hello.c

# Full optimization as in -O2; also uses more aggressive automatic inlining of subprograms within a unit and attempts to vectorize loops
gcc -O3 hello.c

# Optimizes space usage (code and data) of resulting program
gcc -Os hello.c
```
## Control Structures

### Control Structures - if

```C
if (expression) {
	statement;
}
else {
	statement;
}

if (expression) statement;
```

### Ternary Operator
- shorthand for some ifs
- expression -- just chooses which expression based on value of another

```C
expression ? expression: expression
### Control Structures - For Loop
- Example
```C
for (i=0; i<10; i++){
	\\ do something cool here
}
```
- Depending on version of C, may be able to create loop variable in initialization
### Control Structures - For Loop
- Example
```C
for (i=0; i<10; i++){
	\\ do something cool here
}
```
- Depending on version of C, may be able to create loop variable in initialization
### Control Structures - While Loop
```C
while (expression) {
	statement;
}
```

### Control Structures - Switch
```C

switch (val){
	case 1:
		statement;
		break;
	case 2:
		statement;
		break;
	default:
		statement;
		break;
}
```

## Pointers
### Relevant Operators
- & -> reference, aka "address of" operator
	- used to get the memory address of a variable
	- using it is known as "referencing"
- `*` -> dereference, aka "value of " operator
	- used to get the actual value stored at the memory address pointed to
	- using itis called "dereferencing" a pointer

### Declaring Pointers
```C
int *ipter;
char *cptr;
float *fptr;
```

- Notice the `*` in front of the variable name (this is what makes a pointer)
- They don't have to have "ptr" in the name

### Assigning Values
- How do i change what value is stored at the memory address pointed to by a pointer?

```C

int *iptr;
int *jptr;
int a, b, c

a = 5;
b = 6;
jptr = &a;
iptr = &c;
*ipter = 100;

```

### Allocating Memory
- malloc(size) -> request a certain number of bytes of memory
	- on the heap
	- contiguous
	- returns the address of start of block
	- needs to be cast to appropriate pointer
- memory for one int:

```C
int *p;
p = (int *) malloc(sizeof(int));
```

### Allocating More Memory
- Use malloc, but request more bytes
- Often used to malloc memory for an array
```C
int *p;
p = (int *) malloc(sixeof(int)*100);
```
- calloc(count, size)
	- count -> number of items
	- size -> size of item
	- allocated contiguously
	- initialized to 0

```C
int p*;
p = (int *) calloc(100, sizeof(int));
```
- realloc(ptr, sizw)
	- ptr -> current pointer to memory trying to resize
	- size -> overall size wanted
- may not be enough room to enlarge
	- creates new, copies to new, frees the old
	- additional not guaranteed to be 0 filled
```C
int *p = (int *) malloc(sizeof(int)*10);
p = (int *) realloc(ptr, sizeof(int)*20);
```

### Freeing Memory
- free(ptr)
```C
int p* = (int *) malloc(sixeof(int)*10);
free(p);
```

### Functions
```C
//Prototype
double sum(double, double);
void pointerfunc(int *);

int main(void){

    double d1 = 10.0;
    double d2 = 4.5;
    double tot = sum(d1,d2);
    printf("d1 = %f, d2 = %f, sum = %f\n", d1, d2, tot);

    int *p = (int *) malloc(sizeof(int));
    *p = 4;
    printf("p val before = %d\n", *p);
    printf("p before = %p\n", p);
    pointerfun(p);
    printf("p after = %p\n", p);
    printf("p val after = %d\n", *p);

    free(p);
    return 0;
}

double sum(double a, double b){
	return a+b;
}

void pointerfunc(int *p){
    *p = *p * 2;
    printf("p val in fun = %d\n", *p);
    p = p+1;
    printf("p in fun= %p\n", p);
}
```

### Headers

### Header File Content
- Header files contain function prototypes
- Example: sum.h
```C
#ifndef SUM_H
#define SUM_H

int sum(int, int):

#endif
```

### What about the function definition?
- create another file
- example: sum.c

```C
#include "sum.h"

int sum(int val1, int val2){
	retu4rn val1 + val2;
}
```

### Using it in another file

```C
#include <stdio.h>
#include "sum.h"

int main(void){
	int a = 5;
	int b = 6;
	printf("a = %d, b = %d, sum = %d\n", a, b, sum(a, b));
}
```

### Compiling With Headers
- What happens if sum.c was actually 10000+ lines long and all we wanted to do was change the format in the print statement in program.c
- Can be useful to compile files separately
	- compile each file to its own object file
	- create executable by linking object files
- Example: compiling files separately
```C
gcc -c sum.c
gcc -c prorgram.c
gcc program.o sum.o -o run
```

### Arguments to Main
- Need to replace void with arguments
	- `argc` = number of arguments passed
	- `argv` - array of arguments (each arg is `char *`)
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

## String and Memory Functions

|                               |                                                                    |
| ----------------------------- | ------------------------------------------------------------------ |
| Function                      | Use / Gotcha                                                       |
| `strlen(s)`                   | O(n), excludes terminator                                          |
| `strcpy`, `strcat`            | **Unsafe**, no bounds check                                        |
| `strncpy(d, s, n)`            | Does **not** guarantee NUL termination; pads with zeros            |
| `snprintf(d, n, fmt, ...)`    | Always terminates; returns length that _would_ be written          |
| `strlcpy` / `strlcat`         | BSD / glibc 2.38+; safe but not in older glibc                     |
| `memcpy(d, s, n)`             | Regions must **not** overlap                                       |
| `memmove(d, s, n)`            | Overlap-safe                                                       |
| `memset(p, c, n)`             | Fills bytes; for secrets use `explicit_bzero` (not optimized away) |
| `memcmp(a, b, n)`             | Not constant-time; use a constant-time compare for secrets         |
| `strcmp`, `strncmp`           | Return <0, 0, >0                                                   |
| `strtol`, `strtoul`, `strtod` | Use instead of `atoi`; check `errno` and `endptr`                  |
| `strdup`, `strndup`           | POSIX; result must be `free`d                                      |
| `strtok_r`                    | Reentrant; `strtok` is not thread-safe                             |
