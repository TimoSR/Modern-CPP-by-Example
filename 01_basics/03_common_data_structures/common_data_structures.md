# Pattern: Common Data Structures In C++

Most common practical containers:

```cpp
vector<T>   // ordered dynamic list
map<K, V>   // key-value lookup (sorted by key)
set<T>      // unique sorted values
queue<T>    // FIFO processing
```

Starter choice guide:
- list of items: `vector`
- dictionary/lookup table: `map`
- unique values only: `set`
- process in arrival order: `queue`

Rule of thumb:
- start with `vector` and `map` first
- add `set/queue` when behavior clearly needs uniqueness or FIFO

## InDepths

- `vector` is the default container in C++ because it is cache-friendly and simple.
- `map` is ordered by key; if key order does not matter and lookup speed matters, later compare with `unordered_map`.
- Container choice is about required behavior first (ordering, uniqueness, FIFO), then performance tuning.

