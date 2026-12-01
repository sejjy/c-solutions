Suppose that we call `scanf` as follows:

```c
scanf("%f%d%f", &x, &i, &y);
```

If the user enters

```text
12.3 45.6 789
```

what will be the values of `x`, `i`, and `y` after the call? (Assume that `x`
and `y` are `float` variables and `i` is an `int` variable.)

### Answer

After the `scanf` call, the values of `x`, `i`, and `y` will be 12.300000, 45,
and 0.600000 respectively.
