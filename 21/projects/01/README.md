Write a program that declares the s structure (see Section 21.4) and prints the
sizes and offsets of the `a`, `b`, and `c` members. (Use `sizeof` to find sizes;
use `offsetof` to find offsets.) Have the program print the size of the entire
structure as well. From this information, determine whether or not the structure
has any holes. If it does, describe the location and size of each.

### Answer

On my machine, the output of my solution is:

```text
sizeof   s.a: 1
sizeof   s.b: 8
sizeof   s.c: 4
offsetof s.a: 0
offsetof s.b: 4
offsetof s.c: 12
sizeof   s:   16
```

The structure has a hole.

- `s.a` is located at byte 0, with a size of 1 byte.
- The hole between `s.a` and `s.b` is located at bytes 1-3, with a size of 3
  bytes.
- `s.b` is located at bytes 4-11, with a size of 8 bytes.
- `s.c` is located at bytes 12-15, with a size of 4 bytes.
