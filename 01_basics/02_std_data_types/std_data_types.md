# Pattern: Common `std::` Data Types

Most-used starter types from `std`:

```cpp
string name = "Nora";
int age = 24;
pair<string, int> userScore = {"Nora", 95};
tuple<string, int, bool> summary = {"Nora", 1200, true};
```

Use cases:
- `string`: text
- `int`: whole numbers
- `pair<A, B>`: simple 2-value return
- `tuple<A, B, C...>`: grouped return values

Practical rule:
- start with clear named structs/classes for complex domain data
- use `pair/tuple` for compact helper-return patterns

## InDepths

- `pair` and `tuple` are fast for small helper returns, but a named `struct` is usually better once values have domain meaning.
- If you keep forgetting positions like `get<1>`, that is the signal to create a named type.
- Use `string` for owned text. Add `string_view` later when optimizing read-only parsing paths.

