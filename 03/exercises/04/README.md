Suppose that we call `scanf` as follows:

```c
scanf("%d%f%d", &i, &x, &j);
```

If the user enters

```text
10.3 5 6
```

what will be the values of `i`, `x`, and `j` after the call? (Assume that `i`
and `j` are `int` variables and `x` is a `float` variable.)

### Answer

After the `scanf` call, the values of `i`, `x`, and `j` will be 10, 0.300000,
and 5 respectively.
