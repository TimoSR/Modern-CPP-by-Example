# Pattern: Small Function, Clear Return

Main rule:

```cpp
ReturnType functionName(InputType value) {
    // transform
    return result;
}
```

String-heavy starter workflow:
- build text from parts (`+`)
- repeat text with a loop
- split text into a `vector<string>`

This covers a lot of beginner app logic quickly (CLI tools, file parsing, simple APIs).

## InDepths

- Function boundaries are your first architecture tool in C++: they reduce cognitive load and make tests straightforward.
- Prefer single-purpose functions that are easy to name. If naming is hard, the function likely does too much.
- String-heavy code benefits from small utility functions (`split`, `join`, `replace`) reused consistently.

