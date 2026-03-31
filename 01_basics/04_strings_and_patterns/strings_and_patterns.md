# Pattern: Strings, Templates, and Replacements

Useful starter string patterns:

```cpp
"A" + ", " + "B"            // build "A, B"
replaceAll(text, "A", "X")   // pattern replace
renderTemplate("Hi {name}")    // placeholder template
```

Common tasks covered:
- Build CSV-like output (`"A, B"`)
- Replace repeated patterns
- Fill template placeholders (`{name}`, `{product}`)
- Split comma-separated text into list values

## InDepths

- Template replacement is easier to reason about when you treat it as: find token -> replace token -> continue scanning.
- For user-facing templates, define a fixed token contract (`{name}`, `{product}`) and validate missing tokens early.
- For heavy text workloads, avoid repeated full-string copies; use builders/streams or pre-sized buffers.

