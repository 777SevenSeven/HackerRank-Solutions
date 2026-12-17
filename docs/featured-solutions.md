# Featured Solutions — Technical Walkthroughs

Deep dives into five representative solutions: the hardest challenges in the repository plus one medium-difficulty algorithmic case. For each: the problem, the approach, the concepts exercised, and complexity.

---

## 1. Querying the Document — `C/Functions/Querying-the-Document.c` · C · Hard

**Problem.** Parse a raw text document into a 4-level hierarchy — *document → paragraphs → sentences → words* — using only `char****` pointers, then answer k-th/m-th/n-th indexing queries.

**Approach.** A hand-rolled tokenizer walks the buffer once with an index cursor. Delimiters drive the nesting: `' '` ends a word, `'.'` ends a sentence, `'\n'` ends a paragraph, `'\0'` ends input. Each level is grown with `realloc` as elements arrive, and each word is `malloc`+`strncpy`'d into a NUL-terminated string. Queries then degenerate to pure pointer arithmetic — `document[n-1][m-1][k-1]` — because the parse already built the index structure.

**Concepts.** Multi-level dynamic arrays of pointers, manual memory management (`malloc`/`realloc`/`strncpy`), delimiter-driven state machine, 1-based → 0-based index mapping.

**Complexity.** Parse: **O(T)** where T = input length (each `realloc` may copy, so worst-case **O(T²)** element moves). Queries: **O(1)**. Space: **O(T)**.

---

## 2. Structuring the Document — `C/Structs-and-Enums/Structuring-the-Document.c` · C · Hard

**Problem.** Same document-parsing challenge as above, but the required representation is a tree of `struct`s (`document → paragraph → sentence → word`) instead of raw pointers.

**Approach.** Single-pass state machine over the text. One flat loop detects word boundaries on `' '`, sentence boundaries on `'.'`/`'\n'`/`'\0'`, and paragraph boundaries on `'\n'`/`'\0'` — closing and appending each level via `realloc` exactly when its terminator fires. The struct version is arguably cleaner than the pointer version: named fields (`word_count`, `sentence_count`, `paragraph_count`) replace implicit array lengths.

**Concepts.** Nested self-referential structs, dynamic array growth pattern, finite-state parsing, value semantics for query returns.

**Complexity.** Parse: **O(T)** characters visited; `realloc` per element gives **O(E²)** worst-case copying where E = element count. Queries: **O(1)**. Space: **O(T)**.

---

## 3. Sorting Array of Strings — `C/Functions/Sorting-Array-of-Strings.c` · C · Hard

**Problem.** Implement `string_sort` with a caller-supplied comparison function pointer, supporting three orderings: lexicographic, reverse-lexicographic, by number of distinct characters (lexicographic tiebreak), and by length (lexicographic tiebreak).

**Approach.** Classic bubble sort driven entirely through the `cmp_func` function pointer — the sort itself never knows which ordering is active. The distinct-character counter uses a fixed 26-slot boolean array indexed by `char - 'a'`, giving O(1) membership checks per character. Every comparator ends with `strcmp` as the deterministic tiebreak, which the problem requires for stability of output.

**Concepts.** Function pointers as strategy pattern, comparators with multi-key sorting, character-frequency counting via direct-indexed arrays, stable deterministic ordering.

**Complexity.** Sort: **O(n²)** comparisons. Each comparison costs **O(L)** for `strcmp`/length plus **O(L)** for distinct-counting, where L = string length → **O(n²·L)** total. Space: **O(1)** auxiliary.

---

## 4. Post Transition — `C/Structs-and-Enums/Post-Transition.c` · C · Hard

**Problem.** Model towns → post offices → packages as nested structs and process queries: list a town's packages, transfer all packages within a target office's weight range (keeping rejected packages in order at the source), and report the town with the most packages.

**Approach.** The transfer is a two-pass in-place partition: first count how many packages the destination accepts (to size a single `realloc`), then walk the source array once — accepted packages append to the destination, rejected ones compact to the front of the source via a write cursor (`quantidadeRejeitadas`). This preserves the relative order of both kept and rejected packages without a temporary buffer, and `packages_count` is rewritten to the rejected count at the end.

**Concepts.** Nested dynamic structs, in-place stable partition, two-pass algorithms to avoid realloc-per-element, query dispatch via `switch`.

**Complexity.** Build: **O(total packages)**. Per transfer query: **O(p)** where p = source package count (two linear passes + one realloc). Per list/most-packages query: **O(packages in scope)**. Space: **O(total packages)**.

---

## 5. Deque-STL — `Cpp/STL/Deque-STL.cpp` · C++ · Medium

**Problem.** Sliding-window maximum: for each window of size *k* in an array, output the maximum — the only Medium-difficulty challenge solved so far in C++.

**Approach.** Monotonic deque of *indices*, not values. For each element: evict indices that slid out of the window (`front <= i-k`), pop from the back every index whose value is `<=` the current element (they can never be the max while the current one lives), push the current index, and once `i >= k-1` the front holds the window maximum. Each element enters and leaves the deque at most once.

**Concepts.** Monotonic queue invariant, amortized analysis, `std::deque` for O(1) push/pop at both ends, sliding-window optimization (the canonical alternative to the O(n·k) brute force).

**Complexity.** **O(n)** per test case time, **O(k)** space — vs. **O(n·k)** for scanning each window.
