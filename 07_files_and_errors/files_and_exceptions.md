# Pattern: Do Work, Throw on Failure

Useful beginner structure:

```cpp
if (badCondition) {
    throw runtime_error("message");
}
```

Then at call site:

```cpp
try {
    // risky work
} catch (exception e) {
    // handle
}
```

This separates normal flow from failure flow and keeps code readable.

## InDepths

- Throw at boundary failures (I/O open/read/write), not deep random points, so error handling remains predictable.
- Keep exception messages actionable: include the path/operation that failed.
- Pair each throwing function with tests for both happy path and failure path.

