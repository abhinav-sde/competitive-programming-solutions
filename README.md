# Competitive Programming Solutions

Welcome to the Competitive Programming Solutions repository. This guide is a language toolkit for contests: C++ STL, C++ tricks, Java collections, and Java contest utilities.

## Table of Contents

### 1. Contest Coding Habits
- 1.1 [Why keep a personal template?](#11-why-keep-a-personal-template)
- 1.2 [C++ vs Java in contests](#12-c-vs-java-in-contests)

### 2. C++ STL
- 2.1 [Sequence containers](#21-sequence-containers)
- 2.2 [Associative containers](#22-associative-containers)
- 2.3 [Adapters and algorithms](#23-adapters-and-algorithms)

### 3. C++ Tricks
- 3.1 [Fast I/O](#31-fast-io)
- 3.2 [Lambdas, comparators, and PBDS](#32-lambdas-comparators-and-pbds)
- 3.3 [Bits, modular arithmetic, and binary search patterns](#33-bits-modular-arithmetic-and-binary-search-patterns)

### 4. Java Toolkit
- 4.1 [Collections framework](#41-collections-framework)
- 4.2 [Contest utilities](#42-contest-utilities)

### 5. Study Tracks in This Repo
- 5.1 [Topic index](#51-topic-index)

---

## 1. Contest Coding Habits

### 1.1 Why keep a personal template?
- Contests punish slow typing and off-by-one setup.
- A known template for I/O, typedefs, and common helpers saves minutes.

### 1.2 C++ vs Java in contests
- C++ is usually faster and has STL plus PBDS.
- Java has reliable big integers, simpler memory stories, and a strong collections library.

[Back to Top](#table-of-contents)

---

## 2. C++ STL

### 2.1 Sequence containers
- `vector` is the default array.
- `deque` supports both ends. `list` is rarely needed in contests.

### 2.2 Associative containers
- `map` / `set` are ordered and O(log n).
- `unordered_map` / `unordered_set` are average O(1). Add a custom hash if hacking is a concern.

### 2.3 Adapters and algorithms
- `stack`, `queue`, `priority_queue`.
- `<algorithm>`: `sort`, `lower_bound`, `next_permutation`, `binary_search`.

[Back to Top](#table-of-contents)

---

## 3. C++ Tricks

### 3.1 Fast I/O
- `ios::sync_with_stdio(false); cin.tie(nullptr);` is the standard speedup.
- For extreme input, use custom scanners.

### 3.2 Lambdas, comparators, and PBDS
- Lambdas make custom sorts local and readable.
- PBDS ordered set supports order statistics: find-by-order and order-of-key.

### 3.3 Bits, modular arithmetic, and binary search patterns
- `__builtin_popcount`, shifts, and masks.
- Always take modulo after multiply. Use binary search on the answer when the predicate is monotonic.

[Back to Top](#table-of-contents)

---

## 4. Java Toolkit

### 4.1 Collections framework
- `ArrayList`, `HashMap`, `TreeMap`, `HashSet`, `TreeSet`, `PriorityQueue`, `ArrayDeque`.
- `TreeMap` is the usual ordered map. `PriorityQueue` is the default heap.

### 4.2 Contest utilities
- Fast input, `BigInteger`, custom comparators, streams where they stay readable.
- Watch recursion depth and object allocation on large tests.

[Back to Top](#table-of-contents)

---

## 5. Study Tracks in This Repo

### 5.1 Topic index
- [STL](./STL/)
- [CppTricks](./CppTricks/)
- [JavaCollections](./JavaCollections/)
- [JavaTricks](./JavaTricks/)

[Back to Top](#table-of-contents)

---

Personal Project by Abhinav Jha
