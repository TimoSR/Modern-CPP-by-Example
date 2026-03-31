# Pattern: Values + Output

Core pattern:

```cpp
Type name = value;
cout << "Label: " << name << "\n";
```

Use this constantly while learning:
- create value
- print value
- transform value with a function
- print result

Why this matters:
- you see types and data flow immediately
- you get fast feedback from the console

## InDepths

- `cout` is buffered output. If output appears late in long-running apps, flush with `std::endl` (flushes) or explicit `std::flush`.
- Prefer small pure functions (`input -> output`) for early learning because they are easy to test and reuse.
- If a value has a clear meaning (price, count, age), keep variable names domain-specific to avoid logic bugs.

