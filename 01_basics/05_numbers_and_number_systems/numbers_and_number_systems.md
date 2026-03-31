# Pattern: Numeric Types and Number Systems

Common numeric types in beginner C++:
- `int` for normal whole numbers
- `long long` for bigger whole numbers
- `double` for decimal values

Number literal systems:

```cpp
42       // decimal
0x2A     // hexadecimal
052      // octal
0b101010 // binary
```

They can represent the same value in different notation.

Practical rule:
- use `double` for fractional math
- use `long long` when `int` could overflow
- compare floating values with epsilon, not `==`

## InDepths

- `double` is binary floating point. Decimal-looking values can have tiny representation differences, so epsilon comparisons are standard.
- Literal systems (`0x`, `0`, `0b`) are the same value with different notation; use hex/binary when working with flags/bytes.
- `long long` gives larger range than `int`, but still bounded. For extreme ranges use fixed-width types like `int64_t`.

