Create and run Kernighan and Ritchie’s famous “hello, world” program:

```c
#include <stdio.h>

int main(void)
{
	printf("hello, world\n");
}
```

Do you get a warning message from the compiler? If so, what’s needed to make it
go away?

### Answer

I get a warning message when using the `-std=c89` option:

```text
$ gcc -O -Wall -W -pedantic -ansi -std=c89 -o 01 01.c
01.c: In function ‘main’:
01.c:6:1: warning: control reaches end of non-void function [-Wreturn-type]
    6 | }
      | ^
$ ./01
hello, world
```

To make it go away, `main` should return an `int` value:

```c
#include <stdio.h>

int main(void)
{
	printf("hello, world\n");
	return 0;
}
```

I don't get a warning message when using the `-std=c99` option:

```text
$ gcc -O -Wall -W -pedantic -ansi -std=c99 -o 01 01.c
$ ./01
hello, world
```
