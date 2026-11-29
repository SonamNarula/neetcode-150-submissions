# Hashing: Zero to Hero (Arrays + Strings + Hashing)

> Goal: after this guide you should **see** a problem and instantly know "this is a hashing problem, and it is *this* pattern".
> Hashing is not about memorizing `unordered_map`. It is about **trading memory for time** and learning ~12 patterns that repeat in 90% of questions.

**Code language:** Python (shortest to read). C++/Java equivalents are in the cheat sheet in Section 3. All logic ports 1:1.

---

## Table of Contents

0. [Roadmap & One-Day Plan](#0-roadmap--one-day-plan)
1. [What Is Hashing (from scratch)](#1-what-is-hashing-from-scratch)
2. [Collisions, Load Factor, Complexity](#2-collisions-load-factor-complexity)
3. [Language Cheat Sheet + Gotchas](#3-language-cheat-sheet--gotchas)
4. [When to Think "Hashing"](#4-when-to-think-hashing-pattern-recognition)
5. [The 12 Patterns (with templates)](#5-the-12-patterns)
6. [Problem Ladder (Level 0 to Level 5)](#6-problem-ladder)
7. [Full Solutions of Key Problems](#7-full-solutions-of-key-problems)
8. [Mistakes That Cost You Interviews](#8-mistakes-that-cost-you-interviews)
9. [Self-Test Checklist](#9-self-test-checklist)

---

## 0. Roadmap & One-Day Plan

Be realistic: reading is not mastery. In one day you can get the **full mental map + 40 to 50 solved problems**. Mastery comes from re-solving the starred (⭐) problems after 1, 3, 7 days.

| Block | Time | What to do |
|---|---|---|
| 1 | 1 hr | Sections 1-4. Understand, don't rush. Code a tiny hash table yourself (Section 2.4). |
| 2 | 1.5 hr | Patterns 1-4 (frequency, seen-set, complement, prefix-sum). Solve Level 0 + Level 1. |
| 3 | 1.5 hr | Patterns 5-8 (grouping, sliding window, first-occurrence, consecutive). Level 2. |
| 4 | 1.5 hr | Patterns 9-12 (rolling hash, design, array-as-hash, bucketing). Level 3 + 4. |
| 5 | 1 hr | Level 5 hard problems. Attempt for 25 min each before reading the solution. |
| 6 | 1 hr | Re-solve all ⭐ problems from a blank file, no peeking. |

**How to practice each problem (the 4-step loop):**
1. Write the brute force and its complexity. (Always.)
2. Ask: "What am I recomputing or searching repeatedly?" That is what the hash stores.
3. Decide **key** and **value**. This is the entire skill. Say it out loud: *"key = prefix sum, value = how many times seen."*
4. Code it, dry-run on a tiny example, then check edge cases (empty, one element, all same, negatives).

---

## 1. What Is Hashing (from scratch)

### 1.1 The problem hashing solves

You have `n` items. You want to answer **"have I seen X?"** or **"what is stored for X?"** quickly.

| Approach | Lookup time |
|---|---|
| Unsorted array | O(n) |
| Sorted array + binary search | O(log n) |
| **Hash table** | **O(1) average** |

### 1.2 The core idea

An array gives O(1) access **if you know the index**. Hashing converts any key (string, big number, tuple) into an index.

```
key  --->  hash function  --->  index in array  --->  bucket
"cat"        h("cat")=7             table[7]
```

Example with a tiny table of size `m = 10`, `h(k) = k % 10`:

```
Insert 15 -> 15 % 10 = 5 -> table[5] = 15
Insert 27 -> 27 % 10 = 7 -> table[7] = 27
Insert 33 -> 33 % 10 = 3 -> table[3] = 33
Search 27 -> 27 % 10 = 7 -> look at table[7] -> found in O(1)
```

### 1.3 Hash function: what makes it good

1. **Deterministic**: same key always gives the same index.
2. **Uniform**: spreads keys evenly across the table (few collisions).
3. **Fast**: O(size of key) to compute.

**Hashing a string (polynomial hash):** treat the string as a number in base `B`:

```
h(s) = (s[0]*B^(n-1) + s[1]*B^(n-2) + ... + s[n-1]) mod M
```

Typical: `B = 31` or `131`, `M = 10^9+7`. This exact formula is reused later in rolling hash (Pattern 9).

### 1.4 Hash Set vs Hash Map

| Structure | Stores | Use when |
|---|---|---|
| **Hash Set** | just keys | "Have I seen it?", dedupe, membership |
| **Hash Map** | key → value | counting, index lookup, grouping |

### 1.5 Ordered vs unordered

| | Hash-based | Tree-based |
|---|---|---|
| C++ | `unordered_map/set` | `map/set` |
| Java | `HashMap/HashSet` | `TreeMap/TreeSet` |
| Python | `dict/set` | (none built-in; use `sortedcontainers`) |
| Lookup | O(1) avg | O(log n) |
| Sorted order | ❌ | ✅ |
| floor/ceiling/range queries | ❌ | ✅ |

Rule: **if you need order or range queries, use tree-based; otherwise hash.**

---

## 2. Collisions, Load Factor, Complexity

### 2.1 Collision

Two different keys land on the same index: `h(15) = h(25) = 5` when `m = 10`. By the **pigeonhole principle** collisions are unavoidable when keys > slots. Every hash table is defined by how it handles them.

### 2.2 Collision resolution

**(a) Separate chaining**: each slot holds a list.

```
table[5] -> 15 -> 25 -> 35
table[7] -> 27
```
Lookup: hash to slot, scan the small list. Used by Java `HashMap` (converts long chains to balanced trees) and C++ `unordered_map`.

**(b) Open addressing**: everything lives inside the array; on collision, probe for another slot.
- **Linear probing**: try `i+1, i+2, ...`
- **Quadratic probing**: `i+1², i+2², ...`
- **Double hashing**: step size from a second hash function.
Python's `dict` uses a form of open addressing.

Deleting in open addressing needs a **tombstone** marker (otherwise probe chains break).

### 2.3 Load factor & rehashing

```
load factor α = (number of entries) / (table size)
```
When α crosses a threshold (Java: 0.75), the table **doubles** and every key is **rehashed**. Rehash is O(n) but happens rarely, so insert is **amortized O(1)**.

### 2.4 Build your own mini hash map (do this once)

```python
class MyHashMap:
    def __init__(self, size=1009):          # prime size spreads better
        self.size = size
        self.buckets = [[] for _ in range(size)]

    def _idx(self, key):
        return hash(key) % self.size

    def put(self, key, val):
        b = self.buckets[self._idx(key)]
        for pair in b:
            if pair[0] == key:
                pair[1] = val
                return
        b.append([key, val])

    def get(self, key):
        for k, v in self.buckets[self._idx(key)]:
            if k == key:
                return v
        return -1

    def remove(self, key):
        b = self.buckets[self._idx(key)]
        for i, (k, _) in enumerate(b):
            if k == key:
                b.pop(i)
                return
```
(This is LeetCode 706 Design HashMap.)

### 2.5 Complexity table

| Operation | Average | Worst |
|---|---|---|
| insert / lookup / delete | **O(1)** | O(n) (everything collides) |
| iterate all | O(n + m) | same |
| Tree-based map op | O(log n) | O(log n) |

Space: O(n).

**Interview line to remember:** *"Hash table gives O(1) average per operation; worst case O(n) with adversarial collisions, which I'm ignoring unless the problem is adversarial."*

---

## 3. Language Cheat Sheet + Gotchas

### 3.1 Syntax

| Task | Python | C++ | Java |
|---|---|---|---|
| Set | `s = set()` | `unordered_set<int> s;` | `Set<Integer> s = new HashSet<>();` |
| Add | `s.add(x)` | `s.insert(x)` | `s.add(x)` |
| Exists? | `x in s` | `s.count(x)` or `s.find(x)!=s.end()` | `s.contains(x)` |
| Remove | `s.discard(x)` | `s.erase(x)` | `s.remove(x)` |
| Map | `d = {}` | `unordered_map<int,int> m;` | `Map<Integer,Integer> m = new HashMap<>();` |
| Insert/update | `d[k] = v` | `m[k] = v` | `m.put(k, v)` |
| Count++ | `d[k] = d.get(k,0)+1` | `m[k]++` | `m.merge(k,1,Integer::sum)` |
| Default get | `d.get(k, 0)` | `m.count(k)? m[k]:0` | `m.getOrDefault(k,0)` |
| Iterate | `for k,v in d.items()` | `for(auto&[k,v]:m)` | `for(var e: m.entrySet())` |
| Frequency | `Counter(arr)` | loop with `m[x]++` | loop with `merge` |
| Auto-default | `defaultdict(list)` | `m[k].push_back(x)` | `computeIfAbsent(k, z->new ArrayList<>())` |

### 3.2 Gotchas (these cause real bugs)

1. **C++ `m[k]` inserts the key if missing.** Using `m[k]` to *check* existence silently grows the map. Use `m.count(k)` / `find`.
2. **Python: lists and dicts aren't hashable.** Use `tuple(lst)` or `frozenset(...)` as a key.
3. **C++: `unordered_map<pair<int,int>, ...>` doesn't compile.** Either use `map`, encode as `x * BIG + y`, or write a custom hash.
4. **Java arrays as keys hash by identity.** `new int[]{1,2}` twice = different keys. Convert to `List<Integer>` or a `String`.
5. **Java `Integer` comparison**: use `.equals()`, not `==` (caching breaks above 127).
6. **Modifying a map while iterating** (deleting keys) crashes in Python/Java. Iterate over a copy or collect keys first.
7. **Anti-hash tests (Codeforces/hacks):** C++ `unordered_map` can be forced to O(n) per op. Fix with a randomized hash:
```cpp
struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED);
    }
};
unordered_map<long long,int,custom_hash> m;
```
8. **Negative modulo**: in C++/Java `-3 % 5 = -3`. Use `((x % k) + k) % k`. Python's `%` is already non-negative.
9. **Integer overflow in prefix sums** (C++/Java): use `long long` / `long`.

### 3.3 Hash vs plain array (small domain trick)

If keys are lowercase letters, use `int cnt[26]` instead of a map: faster, simpler, and **comparable with `==`** in Python/Java (`Arrays.equals`). For ASCII use size 128/256. For values within a small range `[0, N]`, a boolean/int array is a hash table with the identity hash.

---

## 4. When to Think "Hashing" (Pattern Recognition)

| If the problem says... | Think... | Pattern # |
|---|---|---|
| "count occurrences", "most frequent", "k-th frequent" | frequency map | 1 |
| "duplicate", "appears twice", "distinct" | set / seen | 2 |
| "find two numbers such that a + b = target / a - b = k" | store complement | 3 |
| "subarray with sum = k" (negatives allowed) | **prefix sum + map** | 4 |
| "anagram", "same group", "isomorphic", "same pattern" | canonical form as key | 5 |
| "longest/shortest substring with at most K distinct / all chars" | sliding window + map | 6 |
| "longest subarray with property" | map stores **first** index | 7 |
| "longest consecutive", "sequence ignoring order" | set + only start from sequence heads | 8 |
| "find repeated substring", "pattern search", "compare many substrings" | rolling hash | 9 |
| "O(1) insert/delete/getRandom", "LRU" | design with map + list | 10 |
| array values in `[1..n]`, "find missing/duplicate in O(1) space" | **array itself is the hash** | 11 |
| "|a - b| ≤ t", "close values" | bucketing | 12 |

**Five questions to ask in every problem:**
1. What do I search for repeatedly? → put it in a hash.
2. What is the **key**? What is the **value**? (count? index? list? boolean?)
3. Can I rewrite the condition so one side depends only on `i` and the other only on `j`? (Then `key = f(i)`, look up `g(j)`.)
4. Do I **query before inserting** or **insert before querying**? (Affects pairs with itself, and counts.)
5. Is a plain array enough because the domain is small?

---

## 5. The 12 Patterns

### Pattern 1: Frequency Counting

**Idea:** `key = element`, `value = count`.

```python
from collections import Counter
freq = Counter(arr)                      # or manual:
freq = {}
for x in arr:
    freq[x] = freq.get(x, 0) + 1
```
**Use for:** valid anagram, ransom note, first unique char, majority element, top-K frequent, sort by frequency.

**Variants:**
- *Compare two multisets*: build counts of one, decrement with the other, check all zero.
- *Count of counts*: frequency of frequencies (e.g. "can all chars have equal frequency after removing one?").

---

### Pattern 2: Seen-Set (Existence / Duplicates)

```python
seen = set()
for x in arr:
    if x in seen:
        return True      # duplicate
    seen.add(x)
```
**Use for:** contains duplicate, happy number (cycle detection), intersection, union, first repeated element, longest substring without repeating.

---

### Pattern 3: Complement Lookup (Two Sum family)

**Idea:** For each `x`, the partner you need is `target - x`. Instead of scanning for it (O(n)), check a map (O(1)).

```python
seen = {}                                 # value -> index
for i, x in enumerate(a):
    need = target - x
    if need in seen:
        return [seen[need], i]
    seen[x] = i                           # insert AFTER query (avoids using same element twice)
```
**Variants:** difference `a - b = k` (look up `x+k` and `x-k`), pairs divisible by k (look up `(k - x%k) % k`), count pairs (add `cnt[need]` to answer).

---

### Pattern 4: Prefix Sum + Hash Map ⭐ (the most important pattern)

**Why it works:** Let `pref[j]` = sum of `a[0..j]`. Then

```
sum(a[i+1..j]) = pref[j] - pref[i]
```
We want that to equal `k`, so for each `j` we need `pref[i] = pref[j] - k` for some earlier `i`. Store prefix sums in a map and look up `pref[j] - k`.

**Template (count subarrays with sum = k):**
```python
cnt = {0: 1}          # empty prefix: sum 0 occurs once. WITHOUT THIS you miss subarrays starting at index 0
pref = 0
ans = 0
for x in a:
    pref += x
    ans += cnt.get(pref - k, 0)       # query first
    cnt[pref] = cnt.get(pref, 0) + 1  # then insert
```

**Dry run:** `a = [1, 2, 3]`, `k = 3`

| x | pref | look for pref-k | found | ans | cnt after |
|---|---|---|---|---|---|
| (init) | 0 | | | 0 | {0:1} |
| 1 | 1 | -2 | 0 | 0 | {0:1,1:1} |
| 2 | 3 | 0 | 1 | 1 *([1,2])* | {0:1,1:1,3:1} |
| 3 | 6 | 3 | 1 | 2 *([3])* | {0:1,1:1,3:1,6:1} |

**One template, many problems: just change what "prefix" means and what the map stores:**

| Problem type | Prefix value | Map stores | Initial |
|---|---|---|---|
| Count subarrays sum = k | running sum | **count** | `{0:1}` |
| Longest subarray sum = k | running sum | **first index** | `{0:-1}` |
| Equal 0s and 1s | +1 for 1, -1 for 0 | first index | `{0:-1}` |
| Sum divisible by k | `sum % k` | count | `{0:1}` |
| Subarray XOR = k | running XOR | count (look up `x ^ k`) | `{0:1}` |
| Equal vowel parity | bitmask of parities | first index | `{0:-1}` |
| Remove subarray so sum % p == 0 | `sum % p` | last index | `{0:-1}` |

**Key rule:** *Count* → store counts, query before insert. *Longest* → store **first** occurrence only (never overwrite). *Shortest* → store **last** occurrence (overwrite).

---

### Pattern 5: Canonical Form / Grouping

**Idea:** Map every object in a "same group" to the **same key**.

| Problem | Canonical key |
|---|---|
| Group anagrams | `sorted(s)` or 26-length count tuple |
| Isomorphic strings / word pattern | first-occurrence indices of each char, e.g. `"egg" → (0,1,1)` |
| Points on the same line | reduced slope `(dy/g, dx/g)` with sign normalized |
| Rectangles with same ratio | reduced fraction `(w/g, h/g)` |
| Equal row & column | `tuple(row)` |
| Duplicate rows/files | tuple / content hash |

Always ask: *"What is invariant between things that should be equal?"* That invariant is the key.

---

### Pattern 6: Sliding Window + Hash Map

**Idea:** Window `[l, r]`; map stores counts inside the window. Expand `r`; while the window is invalid, shrink `l`.

```python
cnt = defaultdict(int); l = 0
for r, x in enumerate(a):
    cnt[x] += 1
    while INVALID(cnt):                  # e.g. len(cnt) > k
        cnt[a[l]] -= 1
        if cnt[a[l]] == 0: del cnt[a[l]]  # delete zeros so len(cnt) = distinct count
        l += 1
    ans = max(ans, r - l + 1)             # or ans += r - l + 1 to count subarrays
```
**Trick: "exactly K" = "at most K" − "at most K−1".** Use it for *Subarrays with K Different Integers*, *Binary Subarrays With Sum*, *Count Nice Subarrays*.

**Fixed-size window:** add `a[i]`, remove `a[i-k]`, track distinct count or compare count arrays (anagram search).

---

### Pattern 7: First-Occurrence / Last-Occurrence Index Map

```python
first = {}
for i, x in enumerate(a):
    if x not in first:
        first[x] = i                      # keep the earliest
    else:
        best = max(best, i - first[x])    # max distance between equal elements
```
**Use for:** longest substring without repeating (store *last* index to jump `l`), max distance between same elements, contiguous array (Pattern 4 variant).

---

### Pattern 8: Set for Sequences (Longest Consecutive)

**Idea:** Put everything in a set. Only start counting from `x` if `x-1` is **not** in the set (so each sequence is walked once, total O(n)).

```python
s = set(nums); best = 0
for x in s:
    if x - 1 not in s:
        y = x
        while y + 1 in s: y += 1
        best = max(best, y - x + 1)
```

---

### Pattern 9: Rolling Hash (Rabin-Karp)

**Idea:** Convert a substring into a number so two substrings compare in O(1), and slide the window by updating the number in O(1).

For window `s[i..i+L-1]` with base `B`, modulus `M`:
```
H(i)   = s[i]*B^(L-1) + s[i+1]*B^(L-2) + ... + s[i+L-1]
H(i+1) = (H(i) - s[i]*B^(L-1)) * B + s[i+L]      (all mod M)
```
**Collision safety:** equal hash does not guarantee equal strings. Either verify on match, or use two (base, mod) pairs, or `M = 2^61 - 1`.

**Use for:** Rabin-Karp search, repeated DNA sequences, longest duplicate substring (binary search on length), distinct substrings count, longest happy prefix. Full code in Section 7.

---

### Pattern 10: Design Problems (HashMap + another structure)

| Need | Combine |
|---|---|
| Insert/Delete/GetRandom O(1) | dict (value→index) + array (swap-with-last on delete) |
| LRU cache | dict + doubly linked list (or `OrderedDict`) |
| LFU cache | dict + dict of frequency→ordered list |
| Frequency stack | dict (val→freq) + dict (freq→stack) |
| All O(1) (inc/dec/max/min) | dict + linked list of count-buckets |

---

### Pattern 11: Array as Hash Table (O(1) extra space)

When values are in `[1..n]` (or `[0..n-1]`), **the index is the key**. Mark presence by:
- **Negating** `a[abs(x)-1]`, or
- **Cyclic sort**: put value `v` at index `v-1`.

```python
# First Missing Positive: place each v in [1..n] at index v-1
for i in range(n):
    while 1 <= a[i] <= n and a[a[i]-1] != a[i]:
        j = a[i] - 1
        a[i], a[j] = a[j], a[i]
for i in range(n):
    if a[i] != i + 1: return i + 1
return n + 1
```
Use for: first missing positive, find duplicates, disappeared numbers, set mismatch.

---

### Pattern 12: Bucketing (hash by range)

**Idea:** Map a value to `bucket = x // width`. Two values within `width-1` are either in the same bucket or in adjacent buckets, so you check only 3 buckets.

Use for *Contains Duplicate III* (`width = t+1`), *Maximum Gap*, *Count of pairs within distance*.

---

## 6. Problem Ladder

⭐ = must-solve (re-solve from scratch after a few days). **LC** = LeetCode, **GFG** = GeeksforGeeks. Search the name on the platform.

### Level 0: Warm-up (Patterns 1, 2, 3)

| # | Problem | Platform | Key / Value | Hint |
|---|---|---|---|---|
| 1 ⭐ | Contains Duplicate | LC 217 | set | Seen-set |
| 2 ⭐ | Valid Anagram | LC 242 | char → count | `int[26]`, or Counter equality |
| 3 ⭐ | Two Sum | LC 1 | value → index | Section 7.1 |
| 4 | Ransom Note | LC 383 | char → count | Count magazine, consume with note |
| 5 | Isomorphic Strings | LC 205 | char → mapped char | Need **both directions** (a→b and b→a) |
| 6 | Word Pattern | LC 290 | same as above | Bijection check |
| 7 | First Unique Character | LC 387 | char → count | Two passes |
| 8 | Intersection of Two Arrays I / II | LC 349 / 350 | set / count | II needs counts |
| 9 | Single Number | LC 136 | set or XOR | Compare hash O(n) space vs XOR O(1) |
| 10 | Majority Element | LC 169 | value → count | Then learn Boyer-Moore as the O(1) space alternative |
| 11 | Number of Good Pairs | LC 1512 | value → count | Add `cnt[x]` before incrementing |
| 12 | Longest Palindrome (build) | LC 409 | char → count | Sum of even parts + 1 if any odd |
| 13 | Happy Number | LC 202 | set | Cycle detection by seen-set |
| 14 | Union of Two Arrays | GFG | set | Insert both |
| 15 | Check if two arrays are equal | GFG | value → count | Counter equality |
| 16 | Array Subset of another array | GFG | value → count | |
| 17 | Count distinct elements | GFG | set | |
| 18 | Find all pairs with given sum | GFG | complement | Pattern 3 |

### Level 1: Core patterns (Patterns 3, 4, 5)

| # | Problem | Platform | Key / Value | Hint |
|---|---|---|---|---|
| 19 ⭐ | Group Anagrams | LC 49 | count-tuple → list | Section 7.2 |
| 20 ⭐ | Top K Frequent Elements | LC 347 | value → freq | Bucket sort by freq, Section 7.3 |
| 21 ⭐ | Subarray Sum Equals K | LC 560 | prefix → count | Section 7.4 |
| 22 ⭐ | Longest Consecutive Sequence | LC 128 | set | Section 7.5 |
| 23 ⭐ | Contiguous Array | LC 525 | balance → first idx | Section 7.6 |
| 24 ⭐ | Subarray Sums Divisible by K | LC 974 | prefix % k → count | Section 7.7 |
| 25 | Longest Subarray with sum K (neg + pos) | GFG | prefix → first idx | |
| 26 | Subarray with 0 sum / Largest subarray with 0 sum | GFG | prefix | Special case of k=0 |
| 27 | Count Zero-Sum Subarrays | GFG | prefix → count | |
| 28 | Sort Characters by Frequency | LC 451 | char → count | Bucket by count |
| 29 | Sorting elements by frequency | GFG | value → count | Tie-break by first appearance |
| 30 | Valid Sudoku | LC 36 | sets of `(r,v)`, `(c,v)`, `(box,v)` | Box id = `(r//3, c//3)` |
| 31 | Find Duplicate File in System | LC 609 | content → paths | Grouping |
| 32 | Number of Boomerangs | LC 447 | distance → count | For each point as center, `cnt*(cnt-1)` |
| 33 | Max Number of K-Sum Pairs | LC 1679 | value → count | Complement with consumption |
| 34 | Continuous Subarray Sum | LC 523 | prefix%k → first idx | Need length ≥ 2: don't overwrite first idx |
| 35 | Longest Harmonious Subsequence | LC 594 | value → count | Check `x+1` |
| 36 | Equal Row and Column Pairs | LC 2352 | tuple(row) → count | |
| 37 | Brick Wall | LC 554 | edge position → count | Answer = rows − max edge count (skip last edge) |
| 38 | Subarrays with given XOR | GFG / InterviewBit | prefix xor → count | Look up `x ^ k` |

### Level 2: Strings + Sliding window (Patterns 6, 7)

| # | Problem | Platform | Key / Value | Hint |
|---|---|---|---|---|
| 39 ⭐ | Longest Substring Without Repeating Characters | LC 3 | char → last idx | Section 7.8 |
| 40 ⭐ | Find All Anagrams in a String | LC 438 | fixed window counts | Section 7.9 |
| 41 ⭐ | Permutation in String | LC 567 | same as above | Return boolean |
| 42 ⭐ | Minimum Window Substring | LC 76 | need counts + `missing` | Section 7.10 |
| 43 | Longest Substring with At Most K Distinct | LC 340 (premium) / GFG | char → count | Pattern 6 template |
| 44 | Fruit Into Baskets | LC 904 | at most 2 distinct | Same |
| 45 | Longest Repeating Character Replacement | LC 424 | char → count | window − maxFreq ≤ k |
| 46 ⭐ | Subarrays with K Different Integers | LC 992 | atMost(K) − atMost(K−1) | Section 7.11 |
| 47 | Count Number of Nice Subarrays | LC 1248 | atMost trick or prefix count of odds | |
| 48 | Binary Subarrays With Sum | LC 930 | prefix → count | |
| 49 | Count distinct elements in every window | GFG | value → count | Fixed window, delete at zero |
| 50 | Longest K unique characters substring | GFG | | |
| 51 | Substring with Concatenation of All Words | LC 30 | word → count | Slide over words, step = word length |
| 52 | Longest Substring Containing Vowels in Even Counts | LC 1371 | bitmask → first idx | Section 7.12 |
| 53 | Find Longest Special Substring / Longest Nice Substring | LC 1763 | set | |
| 54 | Check if frequencies can be equal by removing one char | GFG / LC 2423 | count of counts | |

### Level 3: Transform the condition (Pattern 3 + 5 advanced)

| # | Problem | Platform | Trick |
|---|---|---|---|
| 55 ⭐ | 4Sum II | LC 454 | Split into two halves, `A+B` map, look up `-(C+D)` |
| 56 | 3Sum | LC 15 | Hash works but sort + two pointers avoids duplicates cleanly. Know both |
| 57 | Count Nice Pairs in an Array | LC 1814 | `nums[i] - rev(nums[i]) == nums[j] - rev(nums[j])` → key = difference |
| 58 | Count Number of Bad Pairs | LC 2364 | Bad if `j-i != nums[j]-nums[i]` → good key = `nums[i]-i` |
| 59 | Number of Pairs of Interchangeable Rectangles | LC 2001 | Key = reduced ratio (use gcd, not float) |
| 60 ⭐ | Max Points on a Line | LC 149 | Section 7.13 |
| 61 | Check If Array Pairs Are Divisible by k | LC 1497 | Count remainders; `r` pairs with `k-r` |
| 62 | Make Sum Divisible by P | LC 1590 | Need to remove prefix with remainder `(cur - total) % p` |
| 63 | Repeated DNA Sequences | LC 187 | Set of 10-length substrings (or 2-bit rolling hash) |
| 64 | Encode and Decode TinyURL | LC 535 | Two maps |
| 65 | Top K Frequent Words | LC 692 | Count + heap / sort with tie-break |
| 66 | Naming a Company | LC 2306 | Group by suffix, count pairs with disjoint first-letter sets |
| 67 | Find Itinerary from tickets | GFG | Map src → dst, find start (a source that is never a destination) |
| 68 | Winner of an Election | GFG | Count, tie → lexicographically smaller |

### Level 4: Design + array-as-hash + bucketing (Patterns 10, 11, 12)

| # | Problem | Platform | Trick |
|---|---|---|---|
| 69 | Design HashSet / HashMap | LC 705 / 706 | Section 2.4 |
| 70 ⭐ | Insert Delete GetRandom O(1) | LC 380 | Section 7.14 |
| 71 | Insert Delete GetRandom O(1) – Duplicates | LC 381 | value → set of indices |
| 72 ⭐ | LRU Cache | LC 146 | Section 7.15 |
| 73 | LFU Cache | LC 460 | freq → ordered dict, track min freq |
| 74 | Time Based Key-Value Store | LC 981 | key → sorted list, binary search |
| 75 ⭐ | First Missing Positive | LC 41 | Cyclic sort, Section 5 Pattern 11 |
| 76 | Find All Duplicates in an Array | LC 442 | Negate `a[|x|-1]` |
| 77 | Find All Numbers Disappeared | LC 448 | Same marking |
| 78 | Find the Duplicate Number | LC 287 | Hash set O(n), then Floyd O(1) space |
| 79 | Set Mismatch | LC 645 | Count or marking |
| 80 ⭐ | Contains Duplicate II | LC 219 | value → last idx |
| 81 ⭐ | Contains Duplicate III | LC 220 | Bucketing, Section 7.16 |
| 82 | Maximum Gap | LC 164 | Bucket by `(max-min)/(n-1)` |
| 83 | Maximum Frequency Stack | LC 895 | freq → stack |
| 84 | Logger Rate Limiter | LC 359 | msg → last time |

### Level 5: Rolling hash & hard problems (Pattern 9)

| # | Problem | Platform | Trick |
|---|---|---|---|
| 85 ⭐ | Find the Index of the First Occurrence (Rabin-Karp) | LC 28 / GFG | Section 7.17 |
| 86 ⭐ | Longest Duplicate Substring | LC 1044 | Binary search on length + rolling hash, Section 7.18 |
| 87 | Longest Happy Prefix | LC 1392 | Rolling hash of prefix vs suffix (or KMP) |
| 88 | Distinct Echo Substrings | LC 1316 | Rolling hash on `s[i:i+L]` vs `s[i+L:i+2L]` |
| 89 | Shortest Palindrome | LC 214 | Longest palindromic prefix via forward/backward hash |
| 90 | Palindrome Pairs | LC 336 | Word → index, split every word into (prefix, suffix) |
| 91 | Substring with Concatenation of All Words | LC 30 | Revisit with hash of word counts |
| 92 | All O(1) Data Structure | LC 432 | Map + linked list of count buckets |
| 93 | Count Distinct Substrings | GFG | Hash all (double hash) or suffix structure |
| 94 | Number of Distinct Islands | LC 694 | Shape signature as key |

> **Rule for hards:** write brute force → find the repeated work → decide key/value → code. If stuck 25 min, read only the **hint**, not the code.

---

## 7. Full Solutions of Key Problems

### 7.1 Two Sum (LC 1) ⭐
**Brute:** O(n²). **Hash:** O(n) time, O(n) space.
Key = value, Value = index. Query before insert (so `x` can't pair with itself).
```python
def twoSum(nums, target):
    seen = {}
    for i, x in enumerate(nums):
        if target - x in seen:
            return [seen[target - x], i]
        seen[x] = i
```

### 7.2 Group Anagrams (LC 49) ⭐
Key = frequency signature. Sorting each string costs O(L log L); counting costs O(L).
```python
from collections import defaultdict
def groupAnagrams(strs):
    g = defaultdict(list)
    for s in strs:
        key = [0] * 26
        for c in s:
            key[ord(c) - 97] += 1
        g[tuple(key)].append(s)       # list is unhashable, tuple is fine
    return list(g.values())
```
Total: O(n·L).

### 7.3 Top K Frequent Elements (LC 347) ⭐
Count, then **bucket by frequency** (frequency ≤ n). O(n), beats the heap's O(n log k).
```python
from collections import Counter
def topKFrequent(nums, k):
    cnt = Counter(nums)
    buckets = [[] for _ in range(len(nums) + 1)]
    for x, f in cnt.items():
        buckets[f].append(x)
    res = []
    for f in range(len(nums), 0, -1):
        for x in buckets[f]:
            res.append(x)
            if len(res) == k:
                return res
```

### 7.4 Subarray Sum Equals K (LC 560) ⭐
Negatives exist, so sliding window **fails**. Use Pattern 4. See the dry run in Section 5.
```python
def subarraySum(nums, k):
    cnt = {0: 1}
    pref = ans = 0
    for x in nums:
        pref += x
        ans += cnt.get(pref - k, 0)
        cnt[pref] = cnt.get(pref, 0) + 1
    return ans
```
**Why `{0:1}`?** The subarray starting at index 0 has `pref[j] - 0 = k`. The "empty prefix" must exist.
**Why query before insert?** For `k = 0`, inserting first would match the current prefix with itself (an empty subarray).

### 7.5 Longest Consecutive Sequence (LC 128) ⭐
Sorting is O(n log n). Set gives O(n). Only start from heads (`x-1` absent).
```python
def longestConsecutive(nums):
    s = set(nums)
    best = 0
    for x in s:
        if x - 1 not in s:
            y = x
            while y + 1 in s:
                y += 1
            best = max(best, y - x + 1)
    return best
```
**Why O(n) despite the nested while?** Each element is walked at most once, because we only enter the while loop at a sequence start.

### 7.6 Contiguous Array (LC 525) ⭐
Map `0 → -1`. Equal 0s and 1s ⇔ balance (+1/−1) returns to a previous value. **Longest ⇒ store first index only.**
```python
def findMaxLength(nums):
    first = {0: -1}
    bal = best = 0
    for i, x in enumerate(nums):
        bal += 1 if x == 1 else -1
        if bal in first:
            best = max(best, i - first[bal])
        else:
            first[bal] = i
    return best
```
Why `{0:-1}`? A balanced prefix `a[0..i]` has length `i - (-1) = i + 1`.

### 7.7 Subarray Sums Divisible by K (LC 974) ⭐
`(pref[j] - pref[i]) % k == 0` ⇔ `pref[j] % k == pref[i] % k`. Count equal remainders.
```python
def subarraysDivByK(nums, k):
    cnt = {0: 1}
    p = ans = 0
    for x in nums:
        p = (p + x) % k              # Python: always in [0,k). C++/Java: ((p+x)%k+k)%k
        ans += cnt.get(p, 0)
        cnt[p] = cnt.get(p, 0) + 1
    return ans
```

### 7.8 Longest Substring Without Repeating Characters (LC 3) ⭐
Store **last index** of each char. When `s[r]` was seen inside the current window, jump `l` past it.
```python
def lengthOfLongestSubstring(s):
    last = {}
    l = best = 0
    for r, c in enumerate(s):
        if c in last and last[c] >= l:     # last[c] >= l: the previous copy is inside the window
            l = last[c] + 1
        last[c] = r
        best = max(best, r - l + 1)
    return best
```
Trap: forgetting `last[c] >= l` makes `l` move backwards on `"abba"`.

### 7.9 Find All Anagrams in a String (LC 438) ⭐
Fixed window of size `len(p)`. Compare two 26-count arrays (26 is constant, so O(n)).
```python
def findAnagrams(s, p):
    n, m = len(s), len(p)
    if m > n: return []
    need = [0] * 26
    win = [0] * 26
    for c in p:
        need[ord(c) - 97] += 1
    res = []
    for i, c in enumerate(s):
        win[ord(c) - 97] += 1
        if i >= m:
            win[ord(s[i - m]) - 97] -= 1      # evict the char leaving the window
        if win == need:
            res.append(i - m + 1)
    return res
```

### 7.10 Minimum Window Substring (LC 76) ⭐ (Hard)
Maintain `need[c]` = how many more of `c` the window still requires (negative = surplus). `missing` = total chars still needed. When `missing == 0` the window is valid; shrink as far as possible.
```python
from collections import Counter
def minWindow(s, t):
    need = Counter(t)
    missing = len(t)
    l = 0
    best = (float('inf'), 0, 0)
    for r, c in enumerate(s):
        if need[c] > 0:
            missing -= 1
        need[c] -= 1
        while missing == 0:
            if r - l + 1 < best[0]:
                best = (r - l + 1, l, r)
            need[s[l]] += 1
            if need[s[l]] > 0:          # we just removed a char the window needs
                missing += 1
            l += 1
    return "" if best[0] == float('inf') else s[best[1]:best[2] + 1]
```
Why it works: chars not in `t` go negative in `need` and never trigger `missing` changes.

### 7.11 Subarrays with K Different Integers (LC 992) ⭐ (Hard)
`exactly(K) = atMost(K) − atMost(K−1)`. For each right end `r`, every start in `[l, r]` gives a valid subarray, so add `r − l + 1`.
```python
from collections import defaultdict
def subarraysWithKDistinct(nums, k):
    def atMost(k):
        cnt = defaultdict(int)
        l = res = 0
        for r, x in enumerate(nums):
            cnt[x] += 1
            while len(cnt) > k:
                cnt[nums[l]] -= 1
                if cnt[nums[l]] == 0:
                    del cnt[nums[l]]
                l += 1
            res += r - l + 1
        return res
    return atMost(k) - atMost(k - 1)
```

### 7.12 Longest Substring Containing Vowels in Even Counts (LC 1371)
Prefix pattern with a **bitmask of parities**: bit toggles each time a vowel appears. Same mask at `i` and `j` ⇒ every vowel appeared an even number of times between them. Store first index.
```python
def findTheLongestSubstring(s):
    bit = {'a': 1, 'e': 2, 'i': 4, 'o': 8, 'u': 16}
    first = {0: -1}
    mask = best = 0
    for i, c in enumerate(s):
        mask ^= bit.get(c, 0)
        if mask in first:
            best = max(best, i - first[mask])
        else:
            first[mask] = i
    return best
```

### 7.13 Max Points on a Line (LC 149) ⭐
Fix a point `i`; the slope to every other point is a key; max count + 1. **Never use float slope** (precision). Use reduced `(dx, dy)` with normalized sign.
```python
from collections import defaultdict
from math import gcd
def maxPoints(pts):
    n = len(pts)
    if n <= 2: return n
    best = 0
    for i in range(n):
        slopes = defaultdict(int)
        for j in range(i + 1, n):
            dx = pts[j][0] - pts[i][0]
            dy = pts[j][1] - pts[i][1]
            g = gcd(dx, dy)
            dx //= g; dy //= g
            if dx < 0 or (dx == 0 and dy < 0):     # normalize direction
                dx, dy = -dx, -dy
            slopes[(dx, dy)] += 1
        best = max(best, max(slopes.values(), default=0) + 1)
    return best
```

### 7.14 Insert Delete GetRandom O(1) (LC 380) ⭐
Array gives O(1) random pick, dict gives O(1) lookup. To delete from the middle of the array in O(1), **swap with the last element** then pop.
```python
import random
class RandomizedSet:
    def __init__(self):
        self.a = []
        self.pos = {}                      # value -> index in a

    def insert(self, v):
        if v in self.pos: return False
        self.pos[v] = len(self.a)
        self.a.append(v)
        return True

    def remove(self, v):
        if v not in self.pos: return False
        i, last = self.pos[v], self.a[-1]
        self.a[i] = last                   # move last into the hole
        self.pos[last] = i
        self.a.pop()
        del self.pos[v]                    # delete AFTER updating (handles v == last)
        return True

    def getRandom(self):
        return random.choice(self.a)
```

### 7.15 LRU Cache (LC 146) ⭐
Interview version: **hash map (key → node) + doubly linked list** (most recent at head). Quick version with `OrderedDict`:
```python
from collections import OrderedDict
class LRUCache:
    def __init__(self, capacity):
        self.c = OrderedDict()
        self.cap = capacity

    def get(self, key):
        if key not in self.c: return -1
        self.c.move_to_end(key)            # mark most recently used
        return self.c[key]

    def put(self, key, value):
        if key in self.c:
            self.c.move_to_end(key)
        self.c[key] = value
        if len(self.c) > self.cap:
            self.c.popitem(last=False)     # evict least recently used
```
Know *why* a linked list is needed: a map alone can't find the LRU item; a list alone can't find a key in O(1). Together: O(1) for both.

### 7.16 Contains Duplicate III (LC 220) ⭐
Need `|a−b| ≤ t` within index distance `k`. Bucket width `t+1`: two numbers in the **same bucket** always differ by ≤ t; numbers in **adjacent** buckets may, so check the neighbors.
```python
def containsNearbyAlmostDuplicate(nums, k, t):
    if t < 0: return False
    w = t + 1
    b = {}
    for i, x in enumerate(nums):
        id_ = x // w                          # floor division handles negatives in Python
        if id_ in b: return True
        if id_ - 1 in b and abs(x - b[id_ - 1]) < w: return True
        if id_ + 1 in b and abs(x - b[id_ + 1]) < w: return True
        b[id_] = x
        if i >= k:
            del b[nums[i - k] // w]           # keep only the last k elements
    return False
```
(In C++/Java, use a floor-division helper for negatives: `x < 0 ? (x+1)/w - 1 : x/w`.)

### 7.17 Rabin-Karp Pattern Search (LC 28)
Compare hashes in O(1); verify only when hashes match.
```python
def rabin_karp(text, pat, B=911382323, M=10**9 + 7):
    n, m = len(text), len(pat)
    if m > n: return -1
    hp = ht = 0
    pw = 1                                    # will become B^(m-1)
    for i in range(m):
        hp = (hp * B + ord(pat[i])) % M
        ht = (ht * B + ord(text[i])) % M
        if i < m - 1:
            pw = pw * B % M
    for i in range(n - m + 1):
        if hp == ht and text[i:i + m] == pat:  # verify to rule out collision
            return i
        if i < n - m:                          # slide: drop text[i], add text[i+m]
            ht = ((ht - ord(text[i]) * pw) * B + ord(text[i + m])) % M
    return -1
```
Expected O(n + m). Worst case O(nm) only if there are many false positives.

### 7.18 Longest Duplicate Substring (LC 1044) ⭐ (Hard)
**Key insight:** If a duplicate of length `L` exists, one of length `L−1` also exists, so the answer is **monotonic**. Binary search on `L`; for each `L`, check with a rolling hash in O(n).
```python
def longestDupSubstring(s):
    n = len(s)
    a = [ord(c) for c in s]
    B, M = 131, (1 << 61) - 1                 # large modulus = very few collisions

    def check(L):                              # returns start index of a duplicate of length L, else -1
        h = 0
        for i in range(L):
            h = (h * B + a[i]) % M
        seen = {h: [0]}
        pw = pow(B, L, M)
        for i in range(1, n - L + 1):
            h = (h * B - a[i - 1] * pw + a[i + L - 1]) % M
            if h in seen:
                for j in seen[h]:
                    if s[j:j + L] == s[i:i + L]:   # verify
                        return i
                seen[h].append(i)
            else:
                seen[h] = [i]
        return -1

    lo, hi, best = 1, n - 1, ""
    while lo <= hi:
        mid = (lo + hi) // 2
        i = check(mid)
        if i != -1:
            best = s[i:i + mid]
            lo = mid + 1                       # try longer
        else:
            hi = mid - 1
    return best
```
Total: O(n log n).

---

## 8. Mistakes That Cost You Interviews

1. **Forgetting the base case `{0: 1}` / `{0: -1}`** in prefix-sum problems.
2. **Insert-before-query** when it should be query-before-insert (counts the element against itself).
3. **Overwriting first index** in "longest" problems. Store it only if absent.
4. **Using sliding window when negatives exist.** Window needs monotonic behavior; with negatives use prefix + hash.
5. **Not deleting zero counts** and then using `len(map)` as the distinct count.
6. **Float keys** (slopes, ratios). Use reduced integer pairs.
7. **Sorting each string for anagram keys** when counting arrays are O(L). Mention both.
8. **Not mentioning worst-case O(n)** for hashing. Mention it once, briefly.
9. **Choosing hash where a 26-array suffices.** Say it explicitly: "since only lowercase letters, I'll use an `int[26]`."
10. **Ignoring that hash-set iteration order is arbitrary** (don't rely on it).
11. **Rolling hash without verifying** on a match (and with a small modulus). Use a big modulus, double hash, or verify.
12. **Negative modulo bugs** in C++/Java. Normalize.

---

## 9. Self-Test Checklist

You are "pro" at hashing when you can do all of these **without looking**:

- [ ] Explain collisions, chaining, open addressing, load factor, rehashing in 60 seconds.
- [ ] Implement a hash map with chaining from scratch.
- [ ] State, for any problem, "key = ___, value = ___" **before** writing code.
- [ ] Write the prefix-sum + map template and explain `{0:1}` vs `{0:-1}`.
- [ ] Convert "exactly K" to "atMost(K) − atMost(K−1)".
- [ ] Decide between a map, a set, a 26-array, and a tree map (and why).
- [ ] Write a rolling hash and the sliding update formula from memory.
- [ ] Rewrite a pair condition into `f(i)` vs `g(j)` (Nice Pairs, Bad Pairs).
- [ ] Solve LRU and RandomizedSet from scratch.
- [ ] Solve all ⭐ problems in this file from a blank editor.

### Spaced revision (this is how it sticks)
- **Day 1 (today):** solve everything at your level, write the key/value for each.
- **Day 2:** redo every ⭐ problem without looking.
- **Day 4:** redo the ones you hesitated on, then the Level 5 hards.
- **Day 8:** random 5 problems from the table; time yourself (20 min each).

*Hashing is about patterns, not tricks. 12 patterns, ~90 problems. Go.* 🚀
