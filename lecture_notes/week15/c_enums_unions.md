# C - Enums/Unions

## Recall: Structs
- Way to group multiple data of different types into a single thing
- Kind of like an object (as close as you'll get in C, just think object without behavior)
## Recall: Typedef
- Prevents needing to say `struct`, use typedef
	- Can be it's own line `typedef struct Student Stdnt;`
	- Can place around struct definition

## Enums
- Basically a way of storing a named element
- Increases clarity o the program, but doesn't actually add any functionality
- Each enum element is simply a constant stored as an integer underneath
- Deafault stores as 0 ... (N-1) in ordered listed
- Can (if you want to):
	- Define specific integer value
	- Have 2 elements with same integer value

```C
enum grade {A, B, C, D, F};
enum grade g1;
g1 = B;
```

## Enum - Typedef
- Like with struct, can typedef to avoid having to use `enum day_fo_week day;`
- Can make it separate line or encapsulate into enum definition
```C
typedef enum grade {A, B, C, D, F} grade;
```
- Enums can be a member of struct
- Can also have an array of enum
```C
typedef struct Student{
	char *name;
	double *scores;
	grade *grades;
	int grad_year;
} Student;
```

## Unions
- struct = store multiple different types of data in one thing
- union = can store one of multiple different types of data
	- share the same memory
	- you are responsible for interpreting stored values

```C
union idc {
	int i;
	double d;
	char c;
};
union idc var;
var.d = 16.8
```
- Like structs/enums, can typedef unions
```C
typedef union idc{
	int i;
	double d;
	char c;
} idc;
idc var;
var.i = 16;
```
- Can also combine unions with structs/enums
- Example:
	- type enum to define possible types
	- struct containing type and union
	- union has multiple different options
	- type stores type currently being stored

## Example:
```C
#include <stdio.h>
#include <stdlib.h>

struct Student {
    char *name;
    double *scores;
    int grad_year;
};

typedef union idc {
    int i;
    double d;
    char c;
} idc;

typedef enum type {INT, CHAR, DOUBLE} type;

typedef struct EU {
    type ty;
    idc var;
} EU;

typedef struct Student Stdnt;

typedef enum day_of_week {Mon, Tue, Wed, Thu, Fri, Sat, Sun, HumpDay=2} day_of_week;

int main(void) {
    enum day_of_week day = Wed;
    printf("%d\n", day);

    idc temp;
    temp.d = 15.3;
    idc temp2;
    temp2.i = 4;

    EU random;
    random.ty = INT;
    random.var.i = 15;

    return 0;
}
```