# NeetCode 150 Deep Study Guide (C++)

A pattern-first, C++-only guide to the NeetCode 150 roadmap with a 28-day plan, spaced repetition, and extra practice.

## Table of Contents

* [Part 0: How to use this guide](#part-0-how-to-use-this-guide)
  * [Honest expectations: what mastery is](#honest-expectations-what-mastery-is)
  * [The universal problem-solving framework](#the-universal-problem-solving-framework)
  * [Constraints to complexity cheat sheet](#constraints-to-complexity-cheat-sheet)
  * [Pattern recognition cheat sheet](#pattern-recognition-cheat-sheet)
  * [C++ toolkit](#c-toolkit)
* [Part 1: Topic lessons](#part-1-topic-lessons)
  * [01 Arrays and Hashing](#topic-01-arrays-and-hashing)
  * [02 Two Pointers](#topic-02-two-pointers)
  * [03 Sliding Window](#topic-03-sliding-window)
  * [04 Stack](#topic-04-stack)
  * [05 Binary Search](#topic-05-binary-search)
  * [06 Linked List](#topic-06-linked-list)
  * [07 Trees](#topic-07-trees)
  * [08 Heap and Priority Queue](#topic-08-heap-and-priority-queue)
  * [09 Backtracking](#topic-09-backtracking)
  * [10 Tries](#topic-10-tries)
  * [11 Graphs](#topic-11-graphs)
  * [12 Advanced Graphs](#topic-12-advanced-graphs)
  * [13 Dynamic Programming 1D](#topic-13-dynamic-programming-1d)
  * [14 Dynamic Programming 2D](#topic-14-dynamic-programming-2d)
  * [15 Greedy](#topic-15-greedy)
  * [16 Intervals](#topic-16-intervals)
  * [17 Math and Geometry](#topic-17-math-and-geometry)
  * [18 Bit Manipulation](#topic-18-bit-manipulation)
* [Part 2: The 28-day schedule](#part-2-the-28-day-schedule)
* [Part 3: Mastery, tracking and appendices](#part-3-mastery-tracking-and-appendices)

**Progress tracker (tick as you finish a topic):**
☐ 01 ☐ 02 ☐ 03 ☐ 04 ☐ 05 ☐ 06 ☐ 07 ☐ 08 ☐ 09 ☐ 10 ☐ 11 ☐ 12 ☐ 13 ☐ 14 ☐ 15 ☐ 16 ☐ 17 ☐ 18

---

# Part 0: How to use this guide

## What this guide contains

* **Part 1**: one lesson per topic, each with the same 9 sections: (1) core concepts, (2) when to use it and clues, (3) patterns and how to tell them apart, (4) the prompt-to-brute-force-to-optimal framework, (5) C++ templates, (6) dry runs, (7) complexity and why, (8) mistakes/edge cases/debugging, (9) practice problems.
* **Part 2**: a 28-day plan with new problems, a spaced-repetition revision block, and a checkpoint every day.
* **Part 3**: mastery criteria, a tracker for all 150 problems, and an index of optional extras.

## Source and link notes (please read)

* All 150 core problems are the NeetCode 150 list. Problem names and links use LeetCode's official `leetcode.com/problems/<slug>/` URLs. I built each link from the problem's slug, and **I could not open and click every link from the environment that produced this file**. Spot-check a link before relying on it; if one is broken, search the exact problem title on LeetCode. 🔒 = LeetCode Premium.
* **GeeksforGeeks:** I deliberately did **not** include GfG problem links. GfG practice URLs contain numeric IDs that I cannot reliably reproduce, and you asked me not to invent links. Wherever you want an additional source, search the topic name plus the problem name on GfG; the LeetCode extras here are chosen to cover the same variations. I can add verified GfG links later if you paste the URLs or let me search for them.
* "Optional" extras are chosen only when they add a **variation** or test **recognition in a new disguise**.

## Honest expectations: what mastery is

Finishing a list does **not** guarantee you can solve every problem you meet. Interviews and contests contain problems outside any list. What the list *does* give you is a library of patterns. Mastery looks like this:

1. **Recognition**: after reading a new statement for 2-3 minutes you can name 1-2 candidate patterns and say *which words in the statement* pointed to them.
2. **Derivation**: you can state a brute force, its complexity, and *which step is wasteful*, then fix that step.
3. **Independence**: for a problem you have solved before, you can reproduce a correct solution from a blank file in 15-25 minutes without notes.
4. **Debugging**: when your code fails, you can dry run on a small input and find the bug in a few minutes.
5. **Transfer**: on unseen problems of the same difficulty you succeed more than half the time within about 45 minutes. This is the number to watch, not "problems completed".

How to keep practicing after the list: take problems by topic tag on LeetCode, do a weekly timed mock, and keep a log of *why* you got stuck (missed clue? wrong pattern? implementation bug? edge case?).

## How to study a single problem (the 45-minute rule)

| Minutes | What to do |
|---|---|
| 0-5 | Read twice. Restate in your own words. Write 2 small examples and 1 edge case. |
| 5-10 | Write the brute force in words and its complexity. |
| 10-25 | Find the bottleneck, pick a pattern, write the improved approach in words, dry run on your example. |
| 25-45 | Code it. Test on the examples + edge cases. |
| 45+ | Still stuck? Read **one hint** only. Then try again for 15 minutes. If still stuck, read the solution, close it, and re-implement from scratch the next day (this is your ★ list). |

Never just copy a solution. The learning happens in the struggle and in re-implementing.

## The universal problem-solving framework

Use this checklist every time (call it **CUBE-T**):

1. **C**larify: inputs, outputs, ranges, duplicates, negatives, empty input, sorted?, in-place?
2. **U**se constraints: look at `n`. This tells you the *target complexity* (table below).
3. **B**rute force: say it out loud and compute its complexity. It is your correctness reference and it reveals the bottleneck.
4. **E**liminate waste: ask "what do I recompute or re-search?" Typical cures: hash map (repeated lookups), sorting (order exploitation), two pointers (monotonic movement), prefix sums (repeated range sums), memoization (repeated subproblems), heap (repeated max/min), binary search (monotonic yes/no).
5. **T**est: dry run the improved approach on a small example, then edge cases: empty, size 1, all equal, already sorted, max values (overflow), negative numbers.

## Constraints to complexity cheat sheet

| n up to | Likely intended complexity | Typical techniques |
|---|---|---|
| ≤ 10 to 12 | O(n!) or O(2^n · n) | backtracking, permutations |
| ≤ 20 to 25 | O(2^n) | subsets, bitmask |
| ≤ 100 to 500 | O(n^3) | Floyd-Warshall, interval DP |
| ≤ 5,000 | O(n^2) | 2D DP, pairs |
| ≤ 10^5 | O(n log n) or O(n) | sorting, heap, binary search, two pointers, hashing |
| ≤ 10^6 to 10^7 | O(n) | linear scan, prefix sums, sieve |
| ≤ 10^9 or more | O(log n) or O(1) | binary search on answer, math, fast power |

A computer does roughly 10^8 simple operations per second in C++, so 10^9 is borderline and 10^10 is too slow.

## Pattern recognition cheat sheet

| If the statement says… | Think… | Topic |
|---|---|---|
| "duplicate", "seen before", "pair summing to", "count of each" | hash set / map | 01 |
| "sorted array" + "pair/triplet", "palindrome", "in place" | two pointers | 02 |
| "longest/shortest substring/subarray with a property", "contiguous", "window of size k" | sliding window | 03 |
| "matching brackets", "undo", "next greater/smaller", "nested" | stack / monotonic stack | 04 |
| "sorted", "rotated", "find minimum such that", "O(log n)" | binary search (on index or on the answer) | 05 |
| "list", "cycle", "middle", "reverse", "k-th from end" | linked list pointers, fast/slow | 06 |
| "tree", "depth", "ancestor", "BST", "level" | DFS / BFS on trees | 07 |
| "k largest/smallest", "median of stream", "merge k" | heap | 08 |
| "all subsets/permutations/combinations", "generate all" | backtracking | 09 |
| "prefix", "dictionary of words", "autocomplete" | trie | 10 |
| "grid", "islands", "connected", "prerequisites", "shortest path (unweighted)" | BFS / DFS / topological sort / union-find | 11 |
| "weighted shortest path", "minimum spanning", "visit every edge once" | Dijkstra / MST / Euler | 12 |
| "number of ways", "min/max cost", "can we reach", overlapping subproblems | DP | 13-14 |
| "maximum number of", "minimum number of" + a locally best choice that you can prove | greedy | 15 |
| "intervals", "meetings", "overlap", "merge" | sort + sweep / heap | 16 |
| "matrix rotate/spiral", "overflow", "power", "digits" | math / simulation | 17 |
| "XOR", "single number", "power of two", "without +" | bit tricks | 18 |

**Distinguishing the hard-to-separate pairs**

* *Two pointers vs. sliding window*: two pointers usually move based on a comparison of two *values* (sum too big?); a sliding window moves based on whether the *window between them* is valid. A window is a *contiguous range* with a maintained summary (counts, sum).
* *DP vs. greedy*: if a locally best choice can be *proved* never to hurt (exchange argument), greedy; if choices interact and you must compare alternatives, DP. If greedy fails on a tiny counter-example (like coins {1,3,4}, amount 6), use DP.
* *Backtracking vs. DP*: need to *list* all solutions → backtracking. Need only a *count / best value* and subproblems repeat → DP.
* *BFS vs. DFS*: shortest path in an unweighted graph or "minimum steps" → BFS. Exhaustive exploration, components, cycles, tree recursion → DFS.
* *Heap vs. sort*: need only the top k (or a dynamic stream) → heap, O(n log k). Need the whole order once → sort.

## C++ toolkit

```cpp
#include <bits/stdc++.h>   // GCC convenience header: includes the whole STL. Fine for practice, not for production code.
using namespace std;       // lets us write vector instead of std::vector
```

**Containers and their costs** (n = size):

| Container | Use for | Insert | Lookup | Notes |
|---|---|---|---|---|
| `vector<T>` | dynamic array | O(1) amortized at end | O(1) by index | default choice |
| `string` | text | O(1) amortized `push_back` | O(1) index | `+=` is amortized O(1) per char |
| `unordered_map<K,V>` / `unordered_set<K>` | hashing | O(1) average | O(1) average | no ordering; worst case O(n) |
| `map<K,V>` / `set<K>` | ordered keys | O(log n) | O(log n) | has `lower_bound`, sorted iteration |
| `stack<T>` / `queue<T>` | LIFO / FIFO | O(1) | top/front O(1) | `pop()` returns nothing in C++! |
| `deque<T>` | both ends | O(1) at both ends | O(1) index | used in monotonic deque |
| `priority_queue<T>` | heap | O(log n) | top O(1) | **max-heap by default** |
| `list<T>` | doubly linked list | O(1) at known iterator | O(n) | used for LRU |

**Idioms you will use constantly**

```cpp
vector<int> a(n, 0);                        // n zeros
vector<vector<int>> g(r, vector<int>(c));   // r x c grid, zero-filled
sort(a.begin(), a.end());                   // ascending
sort(a.begin(), a.end(), greater<int>());   // descending
sort(v.begin(), v.end(), [](const vector<int>& x, const vector<int>& y){
    return x[0] < y[0];                     // lambda comparator: sort by first element
});
auto it = lower_bound(a.begin(), a.end(), x); // first element >= x in a SORTED range
auto jt = upper_bound(a.begin(), a.end(), x); // first element >  x
int mx = *max_element(a.begin(), a.end());
reverse(a.begin(), a.end());
int cnt[26] = {};                            // frequency of lowercase letters
cnt[c - 'a']++;                              // char to index
priority_queue<int, vector<int>, greater<int>> minHeap; // MIN-heap
long long big = 1LL * x * y;                 // force 64-bit multiplication BEFORE overflow
const int INF = 1e9;                         // careful: INF + INF overflows int; use 1e9 and add carefully, or long long
array<int,2> p = {1,2};                      // fixed-size, comparable, good for heaps
```

**Pitfalls to memorize**

* `s.size()` is **unsigned**. `s.size() - 1` is a huge number when `s` is empty. Write `(int)s.size() - 1`.
* `unordered_map::operator[]` **inserts** a default value if the key is missing. Use `find` / `count` to test membership without inserting.
* `int` overflows silently at about 2.1 × 10^9. Use `long long` for sums/products.
* Integer division truncates toward zero: `-7 / 2 == -3`; `-7 % 2 == -1`.
* Pass big containers by reference: `void f(vector<int>& a)` (or `const vector<int>&`). Pass by value copies everything.
* `pop()` on stack/queue/priority_queue does not return the element. Read `top()`/`front()` first.
* Comparator must be a strict weak ordering (`<` not `<=`) or `sort` can crash.
* Recursion depth: LeetCode usually allows about 10^4 deep recursion; deeper (e.g. 10^5-node skewed tree) may need iteration.

---

# Part 1: Topic lessons

Each lesson follows the same nine sections. Read sections 1-5 on the day the topic starts, and sections 6-8 when you get stuck or during revision.



---

## Topic 01: Arrays and Hashing

### 1. Core concepts

* **Array / vector**: items stored side by side in memory. Reading `a[i]` is O(1) because the address is `start + i × size`. Searching for a *value* is O(n) because you may have to look at every item.
* **Hash table**: stores *key → value* pairs. A **hash function** turns a key into a number that picks a **bucket** (a slot). Two keys landing in the same bucket is a **collision**; the table handles that internally. On average, insert/find/erase cost O(1). In the worst case (many collisions) they cost O(n), but that is rare for ordinary data.
* `unordered_set<T>`: only keys, answers "is x present?". `unordered_map<K,V>`: key plus attached data (a count, an index).
* **Frequency map**: key = item, value = how many times it appeared.
* **Prefix sum / prefix product**: `pre[i]` = combination of all items before index `i`. It converts "sum of a range" into one subtraction.

The big idea: **trade memory for time**. Remember what you have seen so a later question ("have I seen the complement?") costs O(1) instead of O(n).

### 2. When to use it (clues)

* "contains duplicate", "appears more than once", "have we seen" → set.
* "count how many of each", "most frequent", "anagram" → frequency map / array of 26.
* "two numbers that add up to", "pair with difference" → store each number, look up the complement.
* "group items that are equivalent" → compute a canonical key.
* "product/sum of everything except i", "range sum" → prefix and suffix.
* "do it in O(n)" and the input is unsorted → hashing (sorting would be O(n log n)).

### 3. Common patterns

| Pattern | Idea | Typical problem |
|---|---|---|
| Membership set | insert; check before insert | Contains Duplicate |
| Frequency map | `cnt[x]++` | Valid Anagram, Top K Frequent |
| Complement lookup | for each `x`, look for `target - x` | Two Sum |
| Canonical key | convert each item to a normal form; same key = same group | Group Anagrams |
| Prefix / suffix | answer[i] = (everything left) ⊗ (everything right) | Product Except Self |
| Set of starts | only begin work at the start of a run | Longest Consecutive Sequence |
| Prefix sum + map | count of subarrays: how many earlier prefixes equal `cur - k` | Subarray Sum Equals K |

**How to tell them apart:** need *just yes/no* → set. Need *how many* or *where* → map. Alphabet is fixed and small (26 letters) → plain array is faster and simpler than a map.

### 4. Problem-solving framework (worked: Two Sum)

*Prompt*: given `nums` and `target`, return indices of two numbers adding to `target`.

1. **Brute force**: try every pair `(i, j)`. O(n²) time, O(1) space.
2. **Find the waste**: for each `nums[i]` we *search the rest* for `target - nums[i]`. That search is O(n) and is repeated n times.
3. **Fix**: a hash map answers "is this value present, and at which index?" in O(1). Process left to right: before inserting `nums[i]`, check whether `target - nums[i]` was already seen.
4. **Result**: O(n) time, O(n) space.

Same style for the others: ask "what am I searching or recomputing repeatedly?" then pick the structure that makes it O(1).

### 5. C++ syntax and templates

```cpp
// --- Frequency map ---
unordered_map<int,int> cnt;
for (int x : nums) cnt[x]++;           // [] creates 0 if missing, then ++ → 1

// --- Membership check WITHOUT inserting ---
if (seen.count(x)) { /* present */ }   // count returns 0 or 1 for sets/maps
auto it = mp.find(x);                  // iterator; mp.end() means "not found"
if (it != mp.end()) { int val = it->second; }

// --- Two Sum (complement lookup) ---
vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int,int> idx;                   // value -> index where seen
    for (int i = 0; i < (int)nums.size(); i++) {
        int need = target - nums[i];              // the partner we are looking for
        auto it = idx.find(need);
        if (it != idx.end()) return {it->second, i};  // found: earlier index, current index
        idx[nums[i]] = i;                         // insert AFTER checking so an element cannot pair with itself
    }
    return {};
}

// --- Canonical key (Group Anagrams) ---
vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> groups;
    for (auto& s : strs) {
        string key = s;
        sort(key.begin(), key.end());   // anagrams become the same sorted string
        groups[key].push_back(s);
    }
    vector<vector<string>> res;
    for (auto& kv : groups) res.push_back(move(kv.second));
    return res;
}
// Faster key: build a string of 26 counts (e.g. "#1#0#0...") → O(L) per word instead of O(L log L).

// --- Prefix / suffix (Product Except Self, no division) ---
vector<int> productExceptSelf(vector<int>& nums) {
    int n = nums.size();
    vector<int> res(n, 1);
    int left = 1;
    for (int i = 0; i < n; i++) { res[i] = left; left *= nums[i]; }   // res[i] = product of everything LEFT of i
    int right = 1;
    for (int i = n - 1; i >= 0; i--) { res[i] *= right; right *= nums[i]; } // multiply by product to the RIGHT
    return res;
}

// --- Longest consecutive sequence (set of starts) ---
int longestConsecutive(vector<int>& nums) {
    unordered_set<int> s(nums.begin(), nums.end());
    int best = 0;
    for (int x : s) {
        if (s.count(x - 1)) continue;     // x is NOT a start (x-1 exists) → skip
        int len = 1;
        while (s.count(x + len)) len++;   // walk the run once
        best = max(best, len);
    }
    return best;
}

// --- Top K Frequent via bucket sort ---
vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int> cnt;
    for (int x : nums) cnt[x]++;
    vector<vector<int>> bucket(nums.size() + 1);   // bucket[f] = numbers appearing f times
    for (auto& [v, f] : cnt) bucket[f].push_back(v);
    vector<int> res;
    for (int f = (int)nums.size(); f >= 1 && (int)res.size() < k; f--)
        for (int v : bucket[f]) { res.push_back(v); if ((int)res.size() == k) break; }
    return res;
}

// --- Subarray Sum Equals K (prefix sum + map) ---
int subarraySum(vector<int>& nums, int k) {
    unordered_map<int,int> seen = {{0, 1}};   // empty prefix has sum 0, seen once
    int pre = 0, ans = 0;
    for (int x : nums) {
        pre += x;
        auto it = seen.find(pre - k);         // a previous prefix = pre-k means the stretch between sums to k
        if (it != seen.end()) ans += it->second;
        seen[pre]++;
    }
    return ans;
}
```

Key lines explained: in Two Sum we insert *after* checking so `[3,3]`, target 6 works but `[3]`, target 6 does not wrongly reuse 3. In the set-of-starts trick, `s.count(x - 1)` skips any number in the middle of a run, so every number is walked at most twice overall.

### 6. Worked dry runs

**Two Sum**, `nums = [2,7,11,15]`, `target = 9`:

| i | nums[i] | need | map before | action |
|---|---|---|---|---|
| 0 | 2 | 7 | {} | 7 not found → map {2:0} |
| 1 | 7 | 2 | {2:0} | 2 found at 0 → return [0,1] |

**Longest Consecutive**, `[100,4,200,1,3,2]`: set = {100,4,200,1,3,2}. 100: 99 absent → start; 101 absent → len 1. 4: 3 present → skip. 200: start, len 1. 1: 0 absent → start; 2,3,4 present, 5 absent → len 4. Answer 4. Only start-numbers did the inner `while`.

**Subarray Sum = 2** on `[1,1,1]`: seen{0:1}. pre=1: need -1 → none; seen{0:1,1:1}. pre=2: need 0 → +1 (ans 1); seen{..2:1}. pre=3: need 1 → +1 (ans 2). Answer 2.

### 7. Time and space complexity

* Hash-based single pass: one loop of n steps, each with O(1) average hash work → **O(n) time**; the map may store all n items → **O(n) space**.
* Group Anagrams with sorted keys: sorting each word of length L costs O(L log L), done for n words → O(n · L log L).
* Prefix/suffix: two linear passes → O(n) time, O(1) extra space apart from the output.
* Longest Consecutive: the inner `while` only runs for run-starts, and each element is visited by exactly one run → total O(n).
* Bucket sort for Top K: counting O(n), bucket scan O(n) → O(n) (vs. O(n log k) with a heap).

### 8. Common mistakes, edge cases, debugging

* **Hash worst case**: if asked "worst-case", `unordered_map` is O(n); mention it in interviews.
* Using `map[key]` to *check* existence silently inserts the key. Use `count`/`find`.
* Using `vector<int>` as an `unordered_map` key fails to compile (no hash). Convert to a string key, or use `map<vector<int>, ...>`.
* Two Sum: inserting before checking lets an element pair with itself.
* Prefix-sum + map: forgetting the initial `{0,1}` loses subarrays starting at index 0.
* Product Except Self: zeros are handled automatically by prefix/suffix; division breaks.
* Edge cases: empty array, one element, all equal, negative numbers, `k` larger than distinct count.
* Debugging: print the map after each loop iteration for a 4-element input.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | Easy | Hash set membership | The smallest possible use of "have I seen this before?", the core hashing question. | **Core** (Day 1) |
| ☐ | [Valid Anagram](https://leetcode.com/problems/valid-anagram/) | Easy | Frequency counting | Teaches counting with an array/map instead of sorting. | **Core** (Day 1) |
| ☐ | [Two Sum](https://leetcode.com/problems/two-sum/) | Easy | Complement lookup in a hash map | The canonical "store what I've seen, look up what I need". | **Core** (Day 1) |
| ☐ | [Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Medium | Canonical key grouping | Builds on anagrams: choose a key so equivalent items collide. | **Core** (Day 1) |
| ☐ | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | Medium | Frequency map + bucket sort | Introduces bucket-by-frequency, an O(n) alternative to heaps. | **Core** (Day 1) |
| ☐ | [Encode and Decode Strings](https://leetcode.com/problems/encode-and-decode-strings/) 🔒 | Medium | Length-prefix serialization | Teaches designing an unambiguous format. (Premium on LeetCode; free on NeetCode/LintCode) | **Core** (Day 2) |
| ☐ | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Medium | Prefix and suffix products | First prefix/suffix problem; the idea recurs in many later problems. | **Core** (Day 2) |
| ☐ | [Valid Sudoku](https://leetcode.com/problems/valid-sudoku/) | Medium | Hash sets per row/column/box | Multi-key hashing and the box-index formula. | **Core** (Day 2) |
| ☐ | [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | Medium | Hash set + only start at sequence starts | Shows how a small insight turns O(n^2) into O(n). | **Core** (Day 2) |
| ☐ | [Contains Duplicate II](https://leetcode.com/problems/contains-duplicate-ii/) | Easy | Hash map of last index | Adds an index constraint, a preview of sliding windows. | Optional (Day 1) |
| ☐ | [Isomorphic Strings](https://leetcode.com/problems/isomorphic-strings/) | Easy | Two-way character mapping | Tests whether you check a mapping in both directions. | Optional (Day 1) |
| ☐ | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | Medium | Prefix sum + hash map | Prefix sums with a map; reused in many "count subarrays" problems. | Optional (Day 2) |


---

## Topic 02: Two Pointers

### 1. Core concepts

A **pointer** here is just an index (or an iterator). **Two pointers** means maintaining two indices and moving them according to a rule so that *each index only moves in one direction*. That one-directional movement is why the algorithm is O(n) instead of O(n²): together the pointers make at most 2n moves.

Two main shapes:
* **Opposite ends**: `l = 0`, `r = n-1`, move toward each other. Works when the data is **sorted** (or has monotonic structure) so that a comparison tells you which pointer to move.
* **Same direction (read/write, slow/fast)**: both start at the left; the `read` pointer scans, the `write` pointer marks where the next kept element goes. Used for in-place filtering and partitioning.

### 2. When to use it (clues)

* "sorted array", "find a pair/triplet with sum…", "closest sum".
* "palindrome", "reverse in place", "compare from both ends".
* "remove/move elements in place, O(1) extra space".
* "maximize area/value between two indices".
* Sorting is allowed (since pairing then becomes easy).

### 3. Common patterns

| Pattern | Move rule | Example |
|---|---|---|
| Opposite ends, target sum | sum too small → `l++`; too big → `r--` | Two Sum II |
| Fix one + inner two pointers | sort, loop `i`, then two pointers on the rest, **skip duplicates** | 3Sum, 3Sum Closest |
| Greedy move of the limiting side | move the pointer at the *smaller* height | Container With Most Water |
| Running maxima from both sides | process the side with the smaller max | Trapping Rain Water |
| Read/write | `write` only advances when you keep an element | Remove Duplicates, Move Zeroes |
| Three-region partition | `low`, `mid`, `high` | Sort Colors |

*Two pointers vs. sliding window*: in two pointers the decision comes from comparing the *values at* the pointers; in a window it comes from a property of everything *between* the pointers.

### 4. Problem-solving framework (worked: Two Sum II)

1. **Brute force**: all pairs, O(n²).
2. **Use sorted order**: if `a[l] + a[r]` is too small, no pair using `a[l]` with anything ≤ `a[r]` can work, so `l` can never be part of an answer with *any* remaining partner → discard `l`. If too big, discard `r`. Each step eliminates one element for good.
3. Result: O(n) time, O(1) space.

This "**discard argument**" is how you prove (and invent) every opposite-end solution: *why is it safe to throw that element away?*

### 5. C++ templates

```cpp
// Opposite ends: Two Sum II (1-indexed answer)
vector<int> twoSum(vector<int>& a, int target) {
    int l = 0, r = (int)a.size() - 1;
    while (l < r) {                     // strict: a pair needs two DIFFERENT elements
        int s = a[l] + a[r];
        if (s == target) return {l + 1, r + 1};
        if (s < target) l++;            // need a bigger sum → move the small side up
        else r--;                       // need a smaller sum → move the big side down
    }
    return {};
}

// 3Sum: sort, fix i, two pointers, skip duplicates
vector<vector<int>> threeSum(vector<int>& a) {
    sort(a.begin(), a.end());
    vector<vector<int>> res;
    int n = a.size();
    for (int i = 0; i < n - 2; i++) {
        if (a[i] > 0) break;                          // smallest is positive → no zero sum possible
        if (i > 0 && a[i] == a[i-1]) continue;        // skip duplicate first elements
        int l = i + 1, r = n - 1;
        while (l < r) {
            int s = a[i] + a[l] + a[r];
            if (s < 0) l++;
            else if (s > 0) r--;
            else {
                res.push_back({a[i], a[l], a[r]});
                l++; r--;
                while (l < r && a[l] == a[l-1]) l++;  // skip duplicate second elements
            }
        }
    }
    return res;
}

// Container With Most Water
int maxArea(vector<int>& h) {
    int l = 0, r = h.size() - 1, best = 0;
    while (l < r) {
        best = max(best, min(h[l], h[r]) * (r - l));  // area limited by the shorter wall
        if (h[l] < h[r]) l++; else r--;               // moving the taller wall can only shrink width and not raise the limit
    }
    return best;
}

// Trapping Rain Water (O(1) space)
int trap(vector<int>& h) {
    int l = 0, r = h.size() - 1, lmax = 0, rmax = 0, water = 0;
    while (l < r) {
        if (h[l] < h[r]) {                // left side is the limiting side
            lmax = max(lmax, h[l]);       // water above l = lmax - h[l], because right has something at least as tall
            water += lmax - h[l];
            l++;
        } else {
            rmax = max(rmax, h[r]);
            water += rmax - h[r];
            r--;
        }
    }
    return water;
}

// Read/write pointers: remove duplicates from sorted array
int removeDuplicates(vector<int>& a) {
    if (a.empty()) return 0;
    int w = 1;                            // a[0..w-1] is the deduplicated prefix
    for (int rd = 1; rd < (int)a.size(); rd++)
        if (a[rd] != a[w-1]) a[w++] = a[rd];
    return w;
}
```

### 6. Worked dry runs

**Container With Most Water**, `h = [1,8,6,2,5,4,8,3,7]`: l=0(1), r=8(7): area 1×8=8; left shorter → l=1. l=1(8), r=8(7): area 7×7=49 (best); right shorter → r=7. l=1(8), r=7(3): 3×6=18; r=6. (8,8): 8×5=40; both equal → r-- . Continue; best 49.

**Trapping Rain Water**, `[0,1,0,2,1,0,1,3,2,1,2,1]` (answer 6). Start l=0,r=11. h[0]=0 < h[11]=1: lmax=0, water 0. l=1: h=1, not < 1 → right branch: rmax=1, water+= 1-1=0, r=10. h[1]=1<h[10]=2: lmax=1, +0, l=2: h=0<2: lmax=1, +1 (total 1). l=3: h=2 not < 2 → right: rmax=2, +0, r=9... continuing accumulates to 6.

**3Sum**, `[-1,0,1,2,-1,-4]` sorted `[-4,-1,-1,0,1,2]`: i=0(-4): needs 4, max pair 1+2=3 → none. i=1(-1): l=2(-1), r=5(2): sum 0 → record [-1,-1,2]; l=3, r=4: -1+0+1=0 → record [-1,0,1]. i=2(-1) duplicate → skip. i=3(0): 0+1+2=3 > 0... none. Output 2 triplets.

### 7. Time and space complexity

* Opposite-end/read-write: each pointer moves at most n times, total ≤ 2n steps → O(n); O(1) space.
* 3Sum: sorting O(n log n) + for each of n values of `i` an O(n) two-pointer pass → O(n²). The O(n²) dominates the sort.
* Trapping rain: single pass O(n), O(1) space (the prefix/suffix-array version uses O(n) space).

### 8. Common mistakes, edge cases, debugging

* Using `l <= r` when a pair needs two distinct elements (you'd pair an element with itself).
* 3Sum duplicates: forgetting to skip duplicates for `i` *and* for `l` after a hit.
* Two pointers on **unsorted** data is wrong unless there's another monotonic argument.
* Overflow in sums: use `long long` if values go up to 2×10^9.
* Container: moving the *taller* side is a mistake; the shorter side limits area.
* Edge cases: size < 2 or < 3, all equal, all negative, all zeros (3Sum on `[0,0,0,0]` should return one triplet).
* Debug: print `(l, r, a[l], a[r], sum)` each iteration.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Easy | Opposite-end pointers | Simplest two-pointer loop, with input cleaning. | **Core** (Day 2) |
| ☐ | [Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | Medium | Opposite-end pointers on sorted data | Contrasts with hash Two Sum: sorted order replaces the map. | **Core** (Day 2) |
| ☐ | [3Sum](https://leetcode.com/problems/3sum/) | Medium | Sort + fix one + two pointers + dedupe | Reduces a 3-variable problem to a 2-variable one; duplicate handling. | **Core** (Day 3) |
| ☐ | [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | Medium | Greedy pointer movement | Teaches why moving the shorter side is safe. | **Core** (Day 3) |
| ☐ | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | Hard | Two pointers with running maxima | Capstone: needs a precise invariant about left/right maxima. | **Core** (Day 3) |
| ☐ | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | Easy | Read/write (same-direction) pointers | Introduces the in-place same-direction variant. | Optional (Day 3) |
| ☐ | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | Easy | Read/write pointers | Stable partition in place. | Optional (Day 2) |
| ☐ | [Sort Colors](https://leetcode.com/problems/sort-colors/) | Medium | Three pointers (Dutch national flag) | Partitioning into 3 regions with one pass. | Optional (Day 3) |
| ☐ | [3Sum Closest](https://leetcode.com/problems/3sum-closest/) | Medium | Sort + two pointers, track best | Same skeleton as 3Sum but with an optimization target. | Optional (Day 4) |


---

## Topic 03: Sliding Window

### 1. Core concepts

A **window** is a contiguous range `[l, r]` of an array or string. **Sliding window** keeps a *summary* of the window (sum, counts, set of characters) and updates it in O(1) when `r` moves right (add an element) or `l` moves right (remove one), instead of recomputing from scratch.

* **Fixed-size window**: size `k` never changes; slide by adding the new right element and removing the old left element.
* **Variable-size window**: `r` always expands; `l` moves right only when the window becomes **invalid** (or, for shortest-window problems, while it is **valid**).

Key property: `l` and `r` never go backward → total pointer moves ≤ 2n → O(n). The window only works when making the window *bigger* never "un-breaks" validity in a way you can't track (e.g. all-positive sums, or counts that you can maintain).

### 2. When to use it (clues)

* "longest / shortest / maximum / minimum **substring or subarray** such that…"
* "**contiguous**", "window of size k".
* "at most k distinct", "no repeating characters", "sum ≥ target" with **positive** numbers.
* Brute force would check all O(n²) ranges.

Not suitable: subarrays with negative numbers and a sum condition (use prefix sums + hash map instead).

### 3. Common patterns

| Pattern | Loop shape | Example |
|---|---|---|
| Fixed window | add `a[r]`, if size > k remove `a[r-k]` | Max Average Subarray, Permutation in String |
| **Longest valid** window | expand `r`; `while invalid: shrink l`; update `ans = max(ans, r-l+1)` after fixing | Longest Substring w/o Repeating, Char Replacement |
| **Shortest valid** window | expand `r`; `while valid: update ans = min(...); shrink l` | Minimum Window Substring, Min Size Subarray Sum |
| Window + monotonic deque | deque keeps candidates for max/min | Sliding Window Maximum |
| Single-pass "best so far" | window degenerates to (best buy, current) | Best Time to Buy/Sell Stock |

**Telling longest from shortest:** if the question wants the *largest* window satisfying a condition, shrink only when the condition *breaks*. If it wants the *smallest*, shrink while the condition *holds* (recording answers on the way).

### 4. Problem-solving framework (worked: Longest Substring Without Repeating Characters)

1. **Brute force**: try every start and extend until a repeat: O(n²) (or O(n³) with naive checking).
2. **Waste**: after finding that `s[i..j]` has a repeat, restarting from `i+1` rebuilds a window that overlaps almost entirely.
3. **Window idea**: keep window `[l, r]` always valid. When adding `s[r]` creates a duplicate, move `l` right until the duplicate is gone. The window "slides" instead of restarting.
4. O(n) time; space O(alphabet).

### 5. C++ templates

```cpp
// Longest valid window, using a count array
int lengthOfLongestSubstring(string s) {
    int cnt[256] = {};          // cnt[c] = occurrences of char c inside the window
    int l = 0, best = 0;
    for (int r = 0; r < (int)s.size(); r++) {
        cnt[(unsigned char)s[r]]++;                         // expand: include s[r]
        while (cnt[(unsigned char)s[r]] > 1)                // invalid: s[r] appears twice
            cnt[(unsigned char)s[l++]]--;                   // shrink from the left
        best = max(best, r - l + 1);                        // window is valid here
    }
    return best;
}

// Longest Repeating Character Replacement: validity = (size - maxFreq) <= k
int characterReplacement(string s, int k) {
    int cnt[26] = {}, l = 0, maxf = 0, best = 0;
    for (int r = 0; r < (int)s.size(); r++) {
        maxf = max(maxf, ++cnt[s[r]-'A']);   // maxf may be stale (too high) – that's OK, see mistakes
        if ((r - l + 1) - maxf > k) {        // need more than k replacements → shrink by one
            cnt[s[l]-'A']--; l++;
        }
        best = max(best, r - l + 1);
    }
    return best;
}

// Shortest valid window: Minimum Size Subarray Sum (positives)
int minSubArrayLen(int target, vector<int>& a) {
    int l = 0, sum = 0, best = INT_MAX;
    for (int r = 0; r < (int)a.size(); r++) {
        sum += a[r];
        while (sum >= target) {            // while valid, try to make it smaller
            best = min(best, r - l + 1);
            sum -= a[l++];
        }
    }
    return best == INT_MAX ? 0 : best;
}

// Minimum Window Substring: need/have counters
string minWindow(string s, string t) {
    int need[128] = {}, required = 0;
    for (char c : t) if (need[c]++ == 0) required++;   // required = number of distinct chars to satisfy
    int have = 0, l = 0, bestLen = INT_MAX, bestL = 0;
    int win[128] = {};
    for (int r = 0; r < (int)s.size(); r++) {
        char c = s[r];
        if (++win[c] == need[c]) have++;               // this char's requirement just became satisfied
        while (have == required) {                     // valid → shrink
            if (r - l + 1 < bestLen) { bestLen = r - l + 1; bestL = l; }
            char d = s[l++];
            if (win[d]-- == need[d]) have--;           // we just broke a requirement
        }
    }
    return bestLen == INT_MAX ? "" : s.substr(bestL, bestLen);
}

// Sliding Window Maximum: monotonic decreasing deque of INDICES
vector<int> maxSlidingWindow(vector<int>& a, int k) {
    deque<int> dq; vector<int> res;
    for (int i = 0; i < (int)a.size(); i++) {
        while (!dq.empty() && dq.front() <= i - k) dq.pop_front();  // front left the window
        while (!dq.empty() && a[dq.back()] <= a[i]) dq.pop_back();  // smaller elements can never be max again
        dq.push_back(i);
        if (i >= k - 1) res.push_back(a[dq.front()]);               // front = max of current window
    }
    return res;
}

// Best Time to Buy and Sell Stock (window of one buy day)
int maxProfit(vector<int>& p) {
    int mn = INT_MAX, best = 0;
    for (int x : p) { mn = min(mn, x); best = max(best, x - mn); }
    return best;
}
```

### 6. Worked dry runs

**Longest Substring Without Repeating**, `"abcabcbb"`: r=0 'a' win "a" len1; r=1 "ab" 2; r=2 "abc" 3; r=3 'a' duplicates → remove 'a' (l=1) → "bca" 3; r=4 'b' → l=2 "cab" 3; r=5 → "abc" 3; r=6 'b' dup → l moves past previous b → "cb" 2; r=7 'b' → "b" 1. Answer 3.

**Min Size Subarray Sum**, target 7, `[2,3,1,2,4,3]`: r=0..2 sums 2,5,6 (not valid). r=3 sum 8 valid → length 4, best=4; drop 2 → sum 6 (l=1). r=4 sum 10 valid → length 4; drop 3 → 7 valid → length 3, best=3; drop 1 → 6 (l=3). r=5 sum 9 valid → length 3; drop 2 → 7 valid → length 2, best=2; drop 4 → 3 (l=5). Answer 2 (`[4,3]`).

**Sliding Window Maximum**, `[1,3,-1,-3,5]`, k=3: i=0 dq[0]; i=1: pop 1 (1<=3), dq[1]; i=2: dq[1,2] → output a[1]=3; i=3: dq[1,2,3] → front 1 is ≥ i-k+1? front 1 ≤ 3-3=0? no → output 3; i=4: front 1 ≤ 1 → pop; then pop 3,2 (smaller) → dq[4] → output 5. Result [3,3,5].

### 7. Time and space complexity

* Every element enters the window once (`r` moves n times) and leaves at most once (`l` moves ≤ n times): **O(n)** even though there is a nested `while`.
* Deque version: each index is pushed once and popped once → O(n).
* Space: O(alphabet) for count arrays, O(k) for deque/fixed windows, O(1) for sum windows.

### 8. Common mistakes, edge cases, debugging

* Updating the answer **before** the window is valid again (update after the shrink loop for longest; inside the loop for shortest).
* Char Replacement: `maxf` is allowed to be stale-high because the answer only improves when a *genuinely larger* maxf appears; a stale value never produces a bigger wrong answer. Many learners "fix" this and break it.
* Using a window with **negative numbers** and sum conditions.
* Off-by-one: window length is `r - l + 1`.
* Decrementing counts for the wrong character when shrinking.
* Edge cases: empty string, `k = 0`, `k ≥ n`, `t` longer than `s`, all characters identical.
* Debug: print `(l, r, window)` per step on a 6-character input.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Easy | Running minimum / window of (buy, sell) | Gentlest entry: one pass, one remembered value. | **Core** (Day 3) |
| ☐ | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Medium | Variable window + set/last-index map | The standard variable-size window. | **Core** (Day 3) |
| ☐ | [Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/) | Medium | Variable window with validity formula | Window validity is a formula (size - maxFreq <= k), not a set. | **Core** (Day 3) |
| ☐ | [Permutation in String](https://leetcode.com/problems/permutation-in-string/) | Medium | Fixed window + frequency compare | Fixed-size window with count comparison. | **Core** (Day 4) |
| ☐ | [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) | Hard | Variable window, shrink while valid | Shortest-valid variant with need/have counters. | **Core** (Day 4) |
| ☐ | [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) | Hard | Monotonic deque inside a window | Window plus a monotonic structure; combines two patterns. | **Core** (Day 4) |
| ☐ | [Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i/) | Easy | Fixed window sum | Pure fixed-window warmup. | Optional (Day 3) |
| ☐ | [Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum/) | Medium | Shortest valid window | Template for "shortest window with sum >= target". | Optional (Day 4) |
| ☐ | [Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii/) | Medium | Window with at most k bad elements | Same shape as Character Replacement in disguise. | Optional (Day 8) |
| ☐ | [Fruit Into Baskets](https://leetcode.com/problems/fruit-into-baskets/) | Medium | Window with at most 2 distinct | Recognition test: "at most K distinct" in a story. | Optional (Day 8) |


---

## Topic 04: Stack

### 1. Core concepts

A **stack** is **LIFO** (last in, first out): you only touch the top. Operations `push`, `pop`, `top` are all O(1). Think of a pile of plates, or the "undo" history.

Why it solves problems: whenever the thing you need *next* is the **most recent unfinished thing**, a stack models it. Nested brackets, function calls, expression evaluation, and "previous/next greater element" all have this shape.

**Monotonic stack**: a stack kept sorted (always increasing, or always decreasing) from bottom to top by popping elements that violate the order *before* pushing a new one. Each element is pushed once and popped once → O(n) total. It answers "for each element, where is the next/previous greater/smaller element?" without nested loops.

### 2. When to use it (clues)

* Matching or nesting: parentheses, tags, "decode string", expression parsing.
* "most recent …", "undo", "backtrack to the last …".
* "next greater / next smaller / previous greater", "days until warmer", "span".
* "largest rectangle / area bounded by smaller bars".
* Evaluate postfix (RPN) expressions.
* Brute force has a nested loop looking forward/backward for the first element that beats the current one.

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| Matching stack | push openers; closer must match top | Valid Parentheses |
| Augmented stack | store extra info with each element (e.g. min so far) | Min Stack |
| Operand stack | push numbers; operator pops two, pushes result | RPN |
| Monotonic **decreasing** stack | pop while `top < current` → current is "next greater" for the popped | Daily Temperatures, Next Greater |
| Monotonic **increasing** stack | pop while `top > current` → current is next smaller; popped bar's rectangle ends here | Largest Rectangle |
| Stack of contexts | push state when entering nesting, pop when leaving | Decode String |
| Greedy + monotonic | remove larger digit before smaller one | Remove K Digits |

**Telling the two monotonic stacks apart:** looking for the next *greater* → keep the stack *decreasing* (you pop smaller values when a bigger arrives). Looking for the next *smaller* (or boundaries of bars) → keep it *increasing*.

### 4. Problem-solving framework (worked: Daily Temperatures)

1. **Brute force**: for each day `i`, scan `j > i` until `temp[j] > temp[i]`: O(n²).
2. **Waste**: many days are waiting for the *same* warmer day; scanning separately repeats work.
3. **Fix**: keep a stack of days still waiting for a warmer day (their temperatures are non-increasing from bottom to top). When a new day is warmer than the top, that top day's wait is over: pop it and record `i - topIndex`. Push the new day.
4. O(n) time (each day pushed once, popped once), O(n) space.

### 5. C++ templates

```cpp
// Valid Parentheses
bool isValid(string s) {
    stack<char> st;
    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') st.push(c);
        else {
            if (st.empty()) return false;               // closer with nothing to match
            char o = st.top(); st.pop();
            if ((c == ')' && o != '(') || (c == ']' && o != '[') || (c == '}' && o != '{')) return false;
        }
    }
    return st.empty();                                   // leftovers = unmatched openers
}

// Min Stack: each entry stores (value, min so far)
class MinStack {
    stack<pair<int,int>> st;
public:
    void push(int v) { int m = st.empty() ? v : min(v, st.top().second); st.push({v, m}); }
    void pop() { st.pop(); }
    int top() { return st.top().first; }
    int getMin() { return st.top().second; }
};

// Monotonic decreasing stack of INDICES: Daily Temperatures
vector<int> dailyTemperatures(vector<int>& t) {
    int n = t.size();
    vector<int> ans(n, 0);
    stack<int> st;                                       // indices whose answer is not yet known
    for (int i = 0; i < n; i++) {
        while (!st.empty() && t[st.top()] < t[i]) {      // t[i] is warmer than the waiting day
            int j = st.top(); st.pop();
            ans[j] = i - j;
        }
        st.push(i);
    }
    return ans;                                          // leftover days keep 0
}

// Largest Rectangle in Histogram: increasing stack of indices, sentinel 0 at the end
int largestRectangleArea(vector<int>& h) {
    h.push_back(0);                                      // sentinel forces everything to pop at the end
    stack<int> st; int best = 0;
    for (int i = 0; i < (int)h.size(); i++) {
        while (!st.empty() && h[st.top()] >= h[i]) {
            int height = h[st.top()]; st.pop();
            int left = st.empty() ? -1 : st.top();       // first bar to the left that is SHORTER
            int width = i - left - 1;                    // i is first shorter on the right
            best = max(best, height * width);
        }
        st.push(i);
    }
    h.pop_back();
    return best;
}

// Evaluate RPN
int evalRPN(vector<string>& tokens) {
    stack<long long> st;
    for (auto& t : tokens) {
        if (t == "+" || t == "-" || t == "*" || t == "/") {
            long long b = st.top(); st.pop();            // right operand is popped FIRST
            long long a = st.top(); st.pop();
            if (t == "+") st.push(a + b);
            else if (t == "-") st.push(a - b);
            else if (t == "*") st.push(a * b);
            else st.push(a / b);                          // C++ truncates toward zero, as required
        } else st.push(stoll(t));
    }
    return st.top();
}
```

Car Fleet idea: sort cars by position descending; compute time to reach target `(target - pos) / speed`; a car whose time is *greater than* the fleet ahead's time forms a new fleet (push), otherwise it merges.

### 6. Worked dry runs

**Daily Temperatures**, `[73,74,75,71,69,72,76,73]`:

| i | t[i] | stack (indices) after | popped → ans |
|---|---|---|---|
| 0 | 73 | [0] | |
| 1 | 74 | [1] | pop 0 → ans[0]=1 |
| 2 | 75 | [2] | pop 1 → ans[1]=1 |
| 3 | 71 | [2,3] | |
| 4 | 69 | [2,3,4] | |
| 5 | 72 | [2,5] | pop 4 → 1, pop 3 → 2 |
| 6 | 76 | [6] | pop 5 → 1, pop 2 → 4 |
| 7 | 73 | [6,7] | |

Result `[1,1,4,2,1,1,0,0]`.

**Largest Rectangle**, `[2,1,5,6,2,3]` (+ sentinel 0): push 0(2). i=1 (1): pop idx0 height 2, stack empty → left=-1, width 1-(-1)-1=1 → area 2; push 1. Push 2(5), 3(6). i=4 (2): pop 3 (6): left=2, width=4-2-1=1 → 6; pop 2 (5): left=1, width=2 → 10; push 4. i=5 (3): push. i=6 (0): pop 5 (3): left=4, width 1 → 3; pop 4 (2): left=1, width 6-1-1=4 → 8; pop 1 (1): left=-1, width 6 → 6. Best 10.

### 7. Time and space complexity

* Each element is pushed once and popped at most once: **O(n)** time even with a `while` inside a `for`.
* Space: O(n) worst case (e.g. strictly decreasing temperatures).
* Min Stack: O(1) per operation, O(n) space.

### 8. Common mistakes, edge cases, debugging

* Calling `top()`/`pop()` on an empty stack is undefined behavior in C++. Always check `empty()`.
* `pop()` returns void; read `top()` before popping.
* Monotonic stack: pushing **values** when you need **indices** (you need indices for distances/widths).
* Strict vs non-strict comparison (`<` vs `<=`) changes how equal elements are treated; for rectangles either works if you pop on `>=` and compute width correctly, but be consistent.
* RPN: operand order (`a - b`, not `b - a`) and division truncation.
* Valid Parentheses: forgetting to check `st.empty()` at the end (e.g. `"(("`).
* Edge cases: empty string, single char, all equal, strictly increasing/decreasing.
* Debug: print the stack contents after every iteration.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Easy | Stack matching | The defining stack problem: match the most recent opener. | **Core** (Day 4) |
| ☐ | [Min Stack](https://leetcode.com/problems/min-stack/) | Medium | Auxiliary info stored with each element | Teaches augmenting a stack for O(1) queries. | **Core** (Day 4) |
| ☐ | [Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/) | Medium | Stack as operand storage | Shows stacks as expression evaluators. | **Core** (Day 4) |
| ☐ | [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | Medium | Stack-like recursion / constrained generation | Bridge to backtracking: open/close counts as constraints. | **Core** (Day 4) |
| ☐ | [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | Medium | Monotonic decreasing stack (next greater) | First monotonic stack. | **Core** (Day 5) |
| ☐ | [Car Fleet](https://leetcode.com/problems/car-fleet/) | Medium | Sort + stack of arrival times | Monotonic reasoning on a derived quantity (time). | **Core** (Day 5) |
| ☐ | [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) | Hard | Monotonic increasing stack, left/right boundaries | The hardest classic monotonic stack. | **Core** (Day 5) |
| ☐ | [Next Greater Element I](https://leetcode.com/problems/next-greater-element-i/) | Easy | Monotonic stack + map | Clean drill of the next-greater template. | Optional (Day 5) |
| ☐ | [Asteroid Collision](https://leetcode.com/problems/asteroid-collision/) | Medium | Stack simulation | Stack where popping depends on a collision rule. | Optional (Day 5) |
| ☐ | [Decode String](https://leetcode.com/problems/decode-string/) | Medium | Stack of (count, prefix) contexts | Nested structure handled with a stack. | Optional (Day 8) |
| ☐ | [Remove K Digits](https://leetcode.com/problems/remove-k-digits/) | Medium | Monotonic increasing stack (greedy) | Greedy + monotonic stack recognition. | Optional (Day 8) |


---

## Topic 05: Binary Search

### 1. Core concepts

**Binary search** repeatedly cuts the candidate range in half by asking a **yes/no question** whose answer is *monotonic* (a run of "no" followed by a run of "yes", or vice versa). Because the range halves each step, it takes about log₂(n) steps: 10^9 candidates need only ~30 steps.

Two uses:
1. **On indices of sorted data**: find a target, or the first position where something becomes true.
2. **On the answer** ("search the answer space"): if you can test "is value `x` feasible?" in O(n), and feasibility is monotonic in `x`, binary search the smallest feasible `x`. You are not searching an array at all.

The most important concept is the **loop invariant**: a sentence that is true at every iteration, e.g. "the answer, if it exists, lies in `[lo, hi)`". Write it down first; the code follows.

### 2. When to use it (clues)

* "sorted", "rotated sorted", "O(log n)".
* "find the minimum/maximum value such that … is possible" (rate, capacity, days).
* "first / last position", "insert position".
* Large ranges (10^9) and a feasibility check.
* "peak" or "minimum" where one side is guaranteed to contain the answer (no sortedness needed, just a guarantee).

### 3. Common patterns

| Pattern | Idea |
|---|---|
| Exact search | `lo ≤ hi`, return on equality |
| **Lower bound** (first index with `a[i] >= x`) | half-open `[lo, hi)`, keep `hi` when condition true |
| Search on the answer | `lo` = smallest possible, `hi` = largest possible, test `feasible(mid)` |
| Rotated array | one half is always sorted; check whether target lies inside the sorted half |
| 2D matrix as 1D | index `m` → `(m / cols, m % cols)` |
| Partition search | binary search over *where to cut* (Median of Two Sorted Arrays) |
| Time-based lookup | binary search for the latest timestamp ≤ query |

**Telling exact search from "first true"**: if the problem says "find the target" use the exact form; if it says "smallest x such that…" or the data has duplicates, use the **first-true (lower bound)** template. It is safer, and one template covers most problems.

### 4. Problem-solving framework (worked: Koko Eating Bananas)

*Prompt*: piles of bananas, `h` hours; eating speed `k` bananas/hour, one pile per hour; find min `k` to finish within `h` hours.

1. **Brute force**: try `k = 1, 2, 3, …`, simulate hours for each: O(maxPile × n).
2. **Observation**: if speed `k` works, any larger speed works too → feasibility is **monotonic**.
3. **Binary search** `k` in `[1, maxPile]`: `feasible(k) = sum(ceil(pile/k)) <= h`. Find the first feasible `k`.
4. O(n log maxPile).

### 5. C++ templates

```cpp
// Template A: lower bound on index (first i in [0,n) with a[i] >= x; returns n if none)
int lowerBound(const vector<int>& a, int x) {
    int lo = 0, hi = a.size();              // search range is [lo, hi); hi is allowed as "not found"
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;       // avoids overflow of (lo+hi)
        if (a[mid] >= x) hi = mid;          // mid could be the answer → keep it
        else lo = mid + 1;                  // mid is too small → discard it
    }
    return lo;                              // lo == hi: first position where condition is true
}
// STL equivalent: lower_bound(a.begin(), a.end(), x) - a.begin();

// Template B: smallest value in [lo, hi] for which feasible() is true
long long firstTrue(long long lo, long long hi, function<bool(long long)> feasible) {
    while (lo < hi) {
        long long mid = lo + (hi - lo) / 2;
        if (feasible(mid)) hi = mid;        // mid works → try smaller
        else lo = mid + 1;                  // mid fails → need larger
    }
    return lo;                              // assumes hi itself is feasible
}

// Koko Eating Bananas using Template B
int minEatingSpeed(vector<int>& piles, int h) {
    int lo = 1, hi = *max_element(piles.begin(), piles.end());
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        long long hours = 0;
        for (int p : piles) hours += (p + mid - 1) / mid;   // ceil(p / mid)
        if (hours <= h) hi = mid; else lo = mid + 1;
    }
    return lo;
}

// Classic exact search
int search(vector<int>& a, int target) {
    int lo = 0, hi = (int)a.size() - 1;
    while (lo <= hi) {                      // closed interval [lo, hi]
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == target) return mid;
        if (a[mid] < target) lo = mid + 1; else hi = mid - 1;
    }
    return -1;
}

// Find Minimum in Rotated Sorted Array (distinct)
int findMin(vector<int>& a) {
    int lo = 0, hi = (int)a.size() - 1;
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] > a[hi]) lo = mid + 1;   // min is strictly to the right of mid
        else hi = mid;                      // mid could be the min
    }
    return a[lo];
}

// Search in Rotated Sorted Array
int searchRotated(vector<int>& a, int t) {
    int lo = 0, hi = (int)a.size() - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] == t) return mid;
        if (a[lo] <= a[mid]) {                          // left half [lo..mid] is sorted
            if (a[lo] <= t && t < a[mid]) hi = mid - 1; // target inside sorted left half
            else lo = mid + 1;
        } else {                                        // right half is sorted
            if (a[mid] < t && t <= a[hi]) lo = mid + 1;
            else hi = mid - 1;
        }
    }
    return -1;
}

// Search a 2D matrix as 1D
bool searchMatrix(vector<vector<int>>& m, int target) {
    int R = m.size(), C = m[0].size(), lo = 0, hi = R * C - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        int v = m[mid / C][mid % C];                    // row = mid / C, col = mid % C
        if (v == target) return true;
        if (v < target) lo = mid + 1; else hi = mid - 1;
    }
    return false;
}

// Time Based KV: upper_bound on timestamps
struct TimeMap {
    unordered_map<string, vector<pair<int,string>>> mp;  // key -> (timestamp, value) in increasing time
    void set(string k, string v, int t) { mp[k].push_back({t, v}); }
    string get(string k, int t) {
        auto it = mp.find(k);
        if (it == mp.end()) return "";
        auto& v = it->second;
        int lo = 0, hi = v.size();                       // find first timestamp > t
        while (lo < hi) { int m = lo + (hi - lo) / 2; if (v[m].first > t) hi = m; else lo = m + 1; }
        return lo == 0 ? "" : v[lo - 1].second;          // the one just before is the latest <= t
    }
};
```

**Median of Two Sorted Arrays (idea, no code)**: binary search the cut position `i` in the *smaller* array; the cut `j` in the other is forced so that left halves hold `(n+m+1)/2` items. A cut is correct when `maxLeftA ≤ minRightB` and `maxLeftB ≤ minRightA`. Use ±infinity sentinels for empty sides. O(log min(n, m)).

### 6. Worked dry runs

**Koko**, piles `[3,6,7,11]`, `h=8`: lo=1, hi=11. mid=6: hours = 1+1+2+2 = 6 ≤ 8 → hi=6. mid=3: 1+2+3+4 = 10 > 8 → lo=4. mid=5: 1+2+2+3 = 8 ≤ 8 → hi=5. mid=4: 1+2+2+3 = 8 ≤ 8 → hi=4. lo=hi=4. Answer 4.

**Find Min**, `[4,5,6,7,0,1,2]`: lo=0,hi=6, mid=3 (7 > 2) → lo=4. mid=5 (1 > 2? no) → hi=5. mid=4 (0 > 1? no) → hi=4. Answer a[4]=0.

### 7. Time and space complexity

* Each iteration halves the range: n → n/2 → n/4 … → 1 takes log₂ n steps, so **O(log n)** time, O(1) space.
* Answer-space search: `O(log(range) × cost of feasible)`, e.g. O(n log maxPile).
* Median of two arrays: O(log min(n,m)).

### 8. Common mistakes, edge cases, debugging

* **Infinite loops**: with `lo = mid` and `mid = (lo+hi)/2` the range may never shrink. Use `lo = mid + 1` or switch the midpoint rounding.
* Mixing templates: `while (lo < hi)` goes with `hi = mid`; `while (lo <= hi)` goes with `hi = mid - 1`. Pick one convention per problem.
* `(lo + hi) / 2` can overflow for large values.
* Feasible function not monotonic → binary search gives garbage. Verify monotonicity first.
* Rotated arrays: `a[lo] <= a[mid]` (with `<=`) is needed when `lo == mid`.
* Answer-space bounds: `lo` too high or `hi` too low excludes the answer; ceil division errors.
* Edge cases: size 0/1, target smaller than all or larger than all, duplicates, rotation by 0.
* Debug: print `(lo, mid, hi)` each iteration, and assert the invariant.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Binary Search](https://leetcode.com/problems/binary-search/) | Easy | Classic search on sorted array | Locks in loop invariants and boundaries. | **Core** (Day 5) |
| ☐ | [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) | Medium | Binary search on flattened index | Index mapping: row = mid / cols, col = mid % cols. | **Core** (Day 5) |
| ☐ | [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | Medium | Binary search on the answer | First "search the answer space" problem. | **Core** (Day 5) |
| ☐ | [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | Medium | Compare mid with right end | Learn to decide which half is sorted. | **Core** (Day 5) |
| ☐ | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | Medium | Rotated array, find sorted half | Applies the sorted-half idea to a target search. | **Core** (Day 6) |
| ☐ | [Time Based Key-Value Store](https://leetcode.com/problems/time-based-key-value-store/) | Medium | Binary search on per-key history | Design problem hiding an upper_bound. | **Core** (Day 6) |
| ☐ | [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/) | Hard | Binary search on partition | Capstone; searches over a partition, not a value. | **Core** (Day 6) |
| ☐ | [Search Insert Position](https://leetcode.com/problems/search-insert-position/) | Easy | Lower bound | Exactly the lower_bound template. | Optional (Day 6) |
| ☐ | [Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) | Medium | Lower/upper bound | Two bounds for duplicates. | Optional (Day 6) |
| ☐ | [Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) | Medium | Binary search on answer | Second answer-space problem to confirm the pattern. | Optional (Day 8) |
| ☐ | [Find Peak Element](https://leetcode.com/problems/find-peak-element/) | Medium | Binary search without sortedness | Search works with any monotone decision, not only sorted data. | Optional (Day 8) |


---

## Topic 06: Linked List

### 1. Core concepts

A **singly linked list** is a chain of **nodes**; each node stores a value and a pointer `next` to the following node. The last node's `next` is `nullptr`. You reach node *k* only by walking from the **head**, so access is O(n), but inserting/removing at a known node is O(1) (just rewire pointers). A **doubly linked list** also has `prev`.

```cpp
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}   // constructor: new ListNode(5)
};
```

Core skills:
* **Pointer rewiring**: always save what you will overwrite (e.g. `next`) *before* changing a pointer.
* **Dummy (sentinel) node**: a fake node before the head so you never special-case "the head changes".
* **Fast and slow pointers** (tortoise and hare): `slow` moves 1 step, `fast` moves 2. Finds the middle; detects cycles (if there is a cycle, fast eventually laps slow).
* **Gap pointers**: advance one pointer `n` steps ahead, then move both: when the lead hits the end, the other is `n` from the end.

### 2. When to use it (clues)

* The input is a linked list, obviously; but also:
* "find the middle", "k-th from the end", "detect a cycle", "start of the cycle".
* "reverse (part of) a list", "reorder", "merge sorted lists".
* An array of `n+1` values in `[1, n]` (a function `i → a[i]` is an implicit linked list, so cycle detection applies: Find the Duplicate Number).
* "O(1) extra space" on list problems → pointers only, no extra arrays.
* LRU / O(1) insert-delete-move → linked list + hash map.

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| Iterative reversal | `prev, cur, next` three-pointer loop | Reverse Linked List |
| Dummy head | build or modify without head special cases | Merge Two Lists, Remove Nth |
| Fast/slow | middle; cycle detection | Linked List Cycle, Middle |
| Gap | lead pointer n steps ahead | Remove Nth From End |
| Find middle + reverse + merge | compose 3 routines | Reorder List, Palindrome List |
| Hash map old→new | clone with arbitrary pointers | Copy List with Random Pointer |
| Doubly linked + map | O(1) lookups and moves | LRU Cache |
| Heap / divide & conquer | merge k lists | Merge k Sorted Lists |
| Chunk-wise reversal | reverse k nodes, reconnect | Reverse Nodes in k-Group |

### 4. Problem-solving framework (worked: Remove Nth Node From End)

1. **Brute force**: count the length `L` (one pass), then walk to node `L - n` (second pass). O(L), two passes, still fine.
2. **One pass**: use a gap. Put a dummy before head. Move `fast` n+1 steps ahead; then move `fast` and `slow` together until `fast` is `nullptr`. `slow` is right before the node to delete; set `slow->next = slow->next->next`.
3. Dummy node makes removing the head work with no special case.

**For every linked-list problem**: draw boxes and arrows, label your pointers, and walk through the rewiring on a 3-node list *and* a 1-node list.

### 5. C++ templates

```cpp
// Reverse (iterative)
ListNode* reverseList(ListNode* head) {
    ListNode* prev = nullptr;
    ListNode* cur = head;
    while (cur) {
        ListNode* nxt = cur->next;   // 1) save the rest of the list
        cur->next = prev;            // 2) flip the arrow
        prev = cur;                  // 3) advance prev
        cur = nxt;                   // 4) advance cur
    }
    return prev;                     // prev is the new head
}

// Merge two sorted lists with a dummy
ListNode* mergeTwoLists(ListNode* a, ListNode* b) {
    ListNode dummy(0);               // lives on the stack; fine because we return dummy.next
    ListNode* tail = &dummy;
    while (a && b) {
        if (a->val <= b->val) { tail->next = a; a = a->next; }
        else                   { tail->next = b; b = b->next; }
        tail = tail->next;
    }
    tail->next = a ? a : b;          // attach the remainder in O(1)
    return dummy.next;
}

// Middle (second middle for even length)
ListNode* middle(ListNode* head) {
    ListNode *slow = head, *fast = head;
    while (fast && fast->next) { slow = slow->next; fast = fast->next->next; }
    return slow;
}

// Cycle detection (Floyd)
bool hasCycle(ListNode* head) {
    ListNode *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next; fast = fast->next->next;
        if (slow == fast) return true;
    }
    return false;
}
// Cycle start: after meeting, reset one pointer to head; move both 1 step at a time; they meet at the cycle start.

// Find the Duplicate Number (array as linked list: i -> nums[i])
int findDuplicate(vector<int>& a) {
    int slow = a[0], fast = a[0];
    do { slow = a[slow]; fast = a[a[fast]]; } while (slow != fast);   // phase 1: meet inside cycle
    slow = a[0];
    while (slow != fast) { slow = a[slow]; fast = a[fast]; }          // phase 2: meet at cycle entry = duplicate
    return slow;
}

// Remove Nth from end
ListNode* removeNthFromEnd(ListNode* head, int n) {
    ListNode dummy(0); dummy.next = head;
    ListNode *fast = &dummy, *slow = &dummy;
    for (int i = 0; i < n; i++) fast = fast->next;     // create the gap of n
    while (fast->next) { fast = fast->next; slow = slow->next; }
    slow->next = slow->next->next;                     // skip the target (leak ignored in practice problems)
    return dummy.next;
}

// Reorder List: L0→Ln→L1→Ln-1…  = middle + reverse second half + interleave
void reorderList(ListNode* head) {
    if (!head || !head->next) return;
    ListNode *slow = head, *fast = head;
    while (fast->next && fast->next->next) { slow = slow->next; fast = fast->next->next; }
    ListNode* second = reverseList(slow->next);
    slow->next = nullptr;                              // cut the list into two halves
    ListNode* first = head;
    while (second) {
        ListNode *t1 = first->next, *t2 = second->next;
        first->next = second; second->next = t1;
        first = t1; second = t2;
    }
}

// Add Two Numbers (digits stored in reverse order)
ListNode* addTwoNumbers(ListNode* a, ListNode* b) {
    ListNode dummy(0), *tail = &dummy; int carry = 0;
    while (a || b || carry) {                          // 'carry' keeps loop alive for final 1
        int sum = carry + (a ? a->val : 0) + (b ? b->val : 0);
        carry = sum / 10;
        tail->next = new ListNode(sum % 10); tail = tail->next;
        if (a) a = a->next; if (b) b = b->next;
    }
    return dummy.next;
}

// Copy List with Random Pointer (map old → new)
Node* copyRandomList(Node* head) {
    unordered_map<Node*, Node*> mp;
    for (Node* p = head; p; p = p->next) mp[p] = new Node(p->val);
    for (Node* p = head; p; p = p->next) {
        mp[p]->next   = p->next   ? mp[p->next]   : nullptr;
        mp[p]->random = p->random ? mp[p->random] : nullptr;
    }
    return head ? mp[head] : nullptr;
}

// LRU Cache: list front = most recent; map key -> iterator into list
class LRUCache {
    int cap;
    list<pair<int,int>> lst;                                           // (key, value)
    unordered_map<int, list<pair<int,int>>::iterator> pos;
public:
    LRUCache(int c) : cap(c) {}
    int get(int k) {
        auto it = pos.find(k);
        if (it == pos.end()) return -1;
        lst.splice(lst.begin(), lst, it->second);                      // move node to front in O(1)
        return it->second->second;
    }
    void put(int k, int v) {
        auto it = pos.find(k);
        if (it != pos.end()) { it->second->second = v; lst.splice(lst.begin(), lst, it->second); return; }
        if ((int)lst.size() == cap) { pos.erase(lst.back().first); lst.pop_back(); }  // evict least recent
        lst.push_front({k, v}); pos[k] = lst.begin();
    }
};

// Merge k sorted lists with a min-heap
ListNode* mergeKLists(vector<ListNode*>& lists) {
    auto cmp = [](ListNode* a, ListNode* b){ return a->val > b->val; };   // > makes a MIN-heap
    priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);
    for (auto l : lists) if (l) pq.push(l);
    ListNode dummy(0), *tail = &dummy;
    while (!pq.empty()) {
        ListNode* n = pq.top(); pq.pop();
        tail->next = n; tail = n;
        if (n->next) pq.push(n->next);
    }
    return dummy.next;
}

// Reverse Nodes in k-Group
ListNode* reverseKGroup(ListNode* head, int k) {
    ListNode* node = head;
    for (int i = 0; i < k; i++) { if (!node) return head; node = node->next; }   // fewer than k left → unchanged
    ListNode *prev = reverseKGroup(node, k), *cur = head;                        // prev starts as already-processed rest
    for (int i = 0; i < k; i++) { ListNode* nx = cur->next; cur->next = prev; prev = cur; cur = nx; }
    return prev;
}
```

### 6. Worked dry runs

**Reverse** `1→2→3`: start prev=null, cur=1. Iter1: nxt=2; 1→null; prev=1; cur=2. Iter2: nxt=3; 2→1; prev=2; cur=3. Iter3: nxt=null; 3→2; prev=3; cur=null. Return 3→2→1→null.

**Floyd's cycle**, list `1→2→3→4→2…` (cycle 2,3,4): slow/fast: (1,1) → (2,3) → (3,2) → (4,4) meet. Reset slow to head (1), fast stays at 4: both step: (2,2) meet at 2, the cycle start. *Why it works*: let the head be `a` steps from the cycle start, the cycle length `L`, and the meeting point `b` steps past the start. Fast has walked twice as far as slow, so `2(a+b) = (a+b) + kL` for some whole `k`, which gives `a + b = kL`, i.e. `a = kL - b`. Walking `a` steps from the meeting point therefore lands exactly on the cycle start, which is what the second phase does from the head.

**Remove 2nd from end** in `1→2→3`: dummy→1→2→3. fast moves 2: at 2. Then while fast->next (3): fast=3, slow=1... fast->next is null, stop with slow=1 (after one step). slow->next (2) is skipped → 1→3.

### 7. Time and space complexity

* One traversal = O(n) time. Reverse, merge, middle, cycle, remove-Nth: O(n) time, O(1) space.
* Merge k lists with a heap: heap holds ≤ k nodes, each of N total nodes goes through push/pop O(log k) → **O(N log k)**, O(k) space.
* LRU: every operation O(1): the hash map finds the node, `splice` moves it without copying.
* k-group reversal recursion uses O(n/k) stack; iterative version O(1).

### 8. Common mistakes, edge cases, debugging

* Overwriting `cur->next` before saving it → lost list.
* Dereferencing `nullptr` (`fast->next->next` without checking `fast->next`).
* Forgetting to set the new tail's `next = nullptr` after splitting/reordering → accidental cycles and infinite loops.
* Forgetting a dummy node when the head may be removed.
* Returning the old head instead of `prev` after reversing.
* Edge cases: empty list, one node, two nodes, `n` equals length, cycle at head, even vs. odd length.
* Debug: write a helper that prints a list (with a max of ~20 nodes to avoid infinite loops) and call it after each rewiring step.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Easy | Pointer reversal | The foundation of all pointer manipulation. | **Core** (Day 6) |
| ☐ | [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | Easy | Dummy node + two pointers | Teaches the dummy-head trick. | **Core** (Day 6) |
| ☐ | [Reorder List](https://leetcode.com/problems/reorder-list/) | Medium | Find middle + reverse + merge | Combines three sub-skills. | **Core** (Day 6) |
| ☐ | [Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | Medium | Two pointers with a gap | The "gap" variant of fast/slow. | **Core** (Day 6) |
| ☐ | [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/) | Medium | Hash map old to new node | Maps old nodes to clones. | **Core** (Day 7) |
| ☐ | [Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) | Medium | Simulation with carry | Carry handling and unequal lengths. | **Core** (Day 7) |
| ☐ | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) | Easy | Floyd's fast/slow | Introduces cycle detection. | **Core** (Day 7) |
| ☐ | [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number/) | Medium | Floyd's cycle on an implicit list | Recognizing a linked list inside an array. | **Core** (Day 7) |
| ☐ | [LRU Cache](https://leetcode.com/problems/lru-cache/) | Medium | Doubly linked list + hash map | Classic design problem. | **Core** (Day 7) |
| ☐ | [Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | Hard | Min-heap or divide and conquer | Scales merge-two to k. | **Core** (Day 7) |
| ☐ | [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/) | Hard | Reverse in chunks | Capstone of pointer discipline. | **Core** (Day 7) |
| ☐ | [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/) | Easy | Fast/slow midpoint | Midpoint is a sub-step in many problems. | Optional (Day 8) |
| ☐ | [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/) | Medium | Floyd phase 2 | Where the cycle starts, and why. | Optional (Day 8) |
| ☐ | [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/) | Easy | Middle + reverse + compare | Recombines reorder-list skills. | Optional (Day 8) |
| ☐ | [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs/) | Medium | Pointer rewiring with dummy | Small-scale k-group reversal. | Optional (Day 8) |


---

## Topic 07: Trees

### 1. Core concepts

* A **binary tree** is a structure where each **node** has up to two children (`left`, `right`). The top node is the **root**; a node with no children is a **leaf**. The **depth** of a node = edges from the root; the **height** of a tree = longest root-to-leaf path.
* **Binary Search Tree (BST)**: for every node, *all* values in its left subtree are smaller and *all* in its right subtree are larger. Therefore an **inorder traversal** (left, node, right) visits values in sorted order.
* **DFS (depth-first search)**: go deep before wide, naturally written as **recursion**. Orders: preorder (node, left, right), inorder, postorder (left, right, node).
* **BFS (breadth-first search)**: visit level by level with a **queue**.

```cpp
struct TreeNode {
    int val; TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
```

**The mental model of tree recursion**: trust the function on the subtrees, and only decide what to do at the current node. "Assume `f(left)` and `f(right)` give correct answers; how do I combine them?"

### 2. When to use it (clues)

* Any tree/BST input. "depth", "height", "balanced", "diameter", "path sum", "ancestor", "level", "serialize".
* "BST" → use ordering (binary-search-like descent, or inorder = sorted).
* "level by level", "right side view", "minimum depth" → BFS.
* "each node needs info from its parent" → top-down DFS with parameters.
* "each node needs info from its children" → bottom-up DFS with return values.

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| **Bottom-up** return | `f(node)` returns info about its subtree | Max Depth, Balanced |
| Bottom-up + **global answer** | return one thing upward, record another in a global/ref | Diameter, Max Path Sum |
| **Top-down** with params | pass state down (max so far, bounds, remaining sum) | Good Nodes, Validate BST, Path Sum |
| Two-tree recursion | recurse both trees together | Same Tree, Symmetric, Subtree |
| BST descent | compare with node, go left/right | LCA of BST |
| Inorder traversal | sorted order | Kth Smallest, Validate BST |
| BFS by level | process `size = q.size()` nodes per round | Level Order, Right Side View |
| Divide & conquer on traversals | root from preorder; split inorder | Construct Tree |
| Serialization | preorder with null markers | Serialize / Deserialize |

**Telling bottom-up from top-down:** if the answer at a node depends on what is *below* → bottom-up. If it depends on what is *above* (ancestors) → pass parameters down. Diameter-style problems are bottom-up where "the best path through this node" is *not* what you return (you return the best path that can continue upward).

### 4. Problem-solving framework (worked: Diameter of Binary Tree)

*Prompt*: length (in edges) of the longest path between any two nodes.

1. **Brute force**: for each node, compute height of left and right subtrees (a full traversal each) → O(n²) in a skewed tree.
2. **Waste**: heights are recomputed for the same subtrees.
3. **Fix**: one postorder DFS returning the **height** of each subtree. At each node, the longest path *through it* is `hl + hr`; record the maximum in a variable. Return `1 + max(hl, hr)` so the parent can extend the path.
4. O(n).

The template "return A upward, record B globally" solves Diameter, Max Path Sum, Longest Univalue Path, etc.

### 5. C++ templates

```cpp
// Bottom-up: max depth
int maxDepth(TreeNode* root) {
    if (!root) return 0;                                  // base case: empty tree has depth 0
    return 1 + max(maxDepth(root->left), maxDepth(root->right));
}

// Bottom-up + global: diameter
int diameterOfBinaryTree(TreeNode* root) {
    int best = 0;
    function<int(TreeNode*)> height = [&](TreeNode* n) -> int {
        if (!n) return 0;
        int hl = height(n->left), hr = height(n->right);
        best = max(best, hl + hr);                        // path through n measured in edges
        return 1 + max(hl, hr);                           // what the parent can use
    };
    height(root);
    return best;
}

// Balanced: return -1 as a 'failure' sentinel
bool isBalanced(TreeNode* root) {
    function<int(TreeNode*)> h = [&](TreeNode* n) -> int {
        if (!n) return 0;
        int l = h(n->left); if (l < 0) return -1;
        int r = h(n->right); if (r < 0) return -1;
        if (abs(l - r) > 1) return -1;
        return 1 + max(l, r);
    };
    return h(root) >= 0;
}

// Top-down: Validate BST with bounds
bool isValidBST(TreeNode* root) {
    function<bool(TreeNode*, long long, long long)> ok = [&](TreeNode* n, long long lo, long long hi) {
        if (!n) return true;
        if (n->val <= lo || n->val >= hi) return false;   // must be strictly inside (lo, hi)
        return ok(n->left, lo, n->val) && ok(n->right, n->val, hi);
    };
    return ok(root, LLONG_MIN, LLONG_MAX);                // long long so node values of INT_MIN/INT_MAX work
}

// BFS by level
vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>> res;
    if (!root) return res;
    queue<TreeNode*> q; q.push(root);
    while (!q.empty()) {
        int sz = q.size();                                // freeze the size: exactly this level
        vector<int> level;
        for (int i = 0; i < sz; i++) {
            TreeNode* n = q.front(); q.pop();
            level.push_back(n->val);
            if (n->left) q.push(n->left);
            if (n->right) q.push(n->right);
        }
        res.push_back(level);
    }
    return res;
}

// Same Tree (two-tree recursion)
bool isSameTree(TreeNode* a, TreeNode* b) {
    if (!a && !b) return true;
    if (!a || !b || a->val != b->val) return false;
    return isSameTree(a->left, b->left) && isSameTree(a->right, b->right);
}

// LCA in BST: descend toward the split point
TreeNode* lca(TreeNode* root, TreeNode* p, TreeNode* q) {
    while (root) {
        if (p->val < root->val && q->val < root->val) root = root->left;
        else if (p->val > root->val && q->val > root->val) root = root->right;
        else return root;                                  // p and q are on different sides (or one is root)
    }
    return nullptr;
}

// Kth smallest: iterative inorder
int kthSmallest(TreeNode* root, int k) {
    stack<TreeNode*> st; TreeNode* cur = root;
    while (cur || !st.empty()) {
        while (cur) { st.push(cur); cur = cur->left; }     // go as far left as possible
        cur = st.top(); st.pop();
        if (--k == 0) return cur->val;                     // visited k-th in sorted order
        cur = cur->right;
    }
    return -1;
}

// Construct from preorder + inorder
TreeNode* buildTree(vector<int>& pre, vector<int>& in) {
    unordered_map<int,int> pos;                            // value -> index in inorder
    for (int i = 0; i < (int)in.size(); i++) pos[in[i]] = i;
    int p = 0;
    function<TreeNode*(int,int)> build = [&](int lo, int hi) -> TreeNode* {   // inorder range [lo, hi]
        if (lo > hi) return nullptr;
        TreeNode* root = new TreeNode(pre[p++]);           // next preorder value is the root
        int m = pos[root->val];
        root->left  = build(lo, m - 1);                    // left must be built BEFORE right (preorder order)
        root->right = build(m + 1, hi);
        return root;
    };
    return build(0, (int)in.size() - 1);
}

// Max Path Sum: return the best DOWNWARD gain, record the best bent path
int maxPathSum(TreeNode* root) {
    int best = INT_MIN;
    function<int(TreeNode*)> gain = [&](TreeNode* n) -> int {
        if (!n) return 0;
        int l = max(0, gain(n->left));                     // ignore negative branches
        int r = max(0, gain(n->right));
        best = max(best, n->val + l + r);                  // path bending at n
        return n->val + max(l, r);                         // can only continue down ONE side
    };
    gain(root);
    return best;
}

// Serialize / Deserialize with preorder and '#' for null
string serialize(TreeNode* root) {
    string s;
    function<void(TreeNode*)> go = [&](TreeNode* n) {
        if (!n) { s += "#,"; return; }
        s += to_string(n->val) + ","; go(n->left); go(n->right);
    };
    go(root); return s;
}
TreeNode* deserialize(string data) {
    stringstream ss(data); string tok;
    function<TreeNode*()> go = [&]() -> TreeNode* {
        getline(ss, tok, ',');
        if (tok == "#") return nullptr;
        TreeNode* n = new TreeNode(stoi(tok));
        n->left = go(); n->right = go();
        return n;
    };
    return go();
}
```

### 6. Worked dry runs

**Diameter** of tree `1` with children `2,3`, and `2` has children `4,5`:
height(4)=1 (hl=hr=0, best=0). height(5)=1. height(2): hl=1,hr=1 → best=2, returns 2. height(3)=1. height(1): hl=2, hr=1 → best=3 (path 4-2-1-3), returns 3. Diameter = 3.

**Validate BST** on root 5, left 1, right 4 with 4's children 3 and 6: 5 in (−∞,∞); 1 in (−∞,5) ok; 4 in (5,∞)? 4 ≤ 5 → false. Note we'd also have caught 3 < 5 which a "compare with parent only" check would miss.

**Level order** on `3 / (9, 20 / (15, 7))`: q=[3] sz=1 → [3]; q=[9,20] sz=2 → [9,20]; q=[15,7] → [15,7]. Result `[[3],[9,20],[15,7]]`.

### 7. Time and space complexity

* Any traversal visits each node once: **O(n)** time.
* Space: the recursion stack holds one frame per level: **O(h)**, where `h` = height. Balanced: O(log n); skewed: O(n).
* BFS: queue holds at most one level: O(width), up to O(n/2).
* BST descent (LCA, search): O(h).
* Construct from traversals with a hash map: O(n); without it O(n²).

### 8. Common mistakes, edge cases, debugging

* Missing the base case (`if (!node) return …`) → null dereference.
* Validate BST: comparing only to the parent, or using `int` bounds with `INT_MIN`/`INT_MAX` node values.
* Diameter in nodes vs. edges.
* Confusing "return value" with "global answer".
* Max Path Sum: not clamping negative gains to 0; initializing best to 0 (all-negative trees).
* Level order: using `q.size()` directly in the loop condition (it changes) instead of freezing it.
* Deep skewed trees (10^5 nodes) can overflow the recursion stack: use iteration.
* Edge cases: empty tree, single node, skewed tree, duplicates (BST problems define strictness).
* Debug: print `(node->val, return value)` in postorder for a 5-node tree.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) | Easy | Simple recursion | First recursion on a tree. | **Core** (Day 9) |
| ☐ | [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | Easy | Bottom-up return value | Defines the "return info upward" shape. | **Core** (Day 9) |
| ☐ | [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) | Easy | Bottom-up + global answer | Answer differs from what you return. | **Core** (Day 9) |
| ☐ | [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/) | Easy | Bottom-up with early failure | Return a sentinel to signal failure. | **Core** (Day 9) |
| ☐ | [Same Tree](https://leetcode.com/problems/same-tree/) | Easy | Parallel traversal | Two trees recursed together. | **Core** (Day 9) |
| ☐ | [Subtree of Another Tree](https://leetcode.com/problems/subtree-of-another-tree/) | Easy | Traversal + same-tree check | Composes a known routine. | **Core** (Day 9) |
| ☐ | [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) | Medium | BST property | First use of BST ordering. | **Core** (Day 9) |
| ☐ | [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | Medium | BFS by level | The BFS template with level size. | **Core** (Day 10) |
| ☐ | [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) | Medium | BFS last-of-level / DFS depth-first-right | Variation of level order. | **Core** (Day 10) |
| ☐ | [Count Good Nodes in Binary Tree](https://leetcode.com/problems/count-good-nodes-in-binary-tree/) | Medium | Top-down DFS carrying state | Passing information down. | **Core** (Day 10) |
| ☐ | [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | Medium | DFS with (low, high) bounds | Why checking only the parent is wrong. | **Core** (Day 10) |
| ☐ | [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | Medium | Inorder traversal | Inorder = sorted. | **Core** (Day 10) |
| ☐ | [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | Medium | Divide and conquer on traversals | Reconstructing structure from orders. | **Core** (Day 10) |
| ☐ | [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | Hard | Bottom-up with gain + global max | Hard form of diameter. | **Core** (Day 11) |
| ☐ | [Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) | Hard | Preorder with null markers | Design-style capstone. | **Core** (Day 11) |
| ☐ | [Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) | Easy | Mirror recursion | Same-tree with swapped children. | Optional (Day 9) |
| ☐ | [Path Sum](https://leetcode.com/problems/path-sum/) | Easy | Top-down DFS with remaining target | Basic root-to-leaf accumulation. | Optional (Day 9) |
| ☐ | [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | Medium | Bottom-up search | LCA without BST ordering. | Optional (Day 10) |
| ☐ | [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) | Medium | BFS with direction flag | Tweaks the BFS template. | Optional (Day 10) |
| ☐ | [Path Sum III](https://leetcode.com/problems/path-sum-iii/) | Medium | Prefix sums on tree paths | Prefix sum + hash map meets DFS. | Optional (Day 10) |


---

## Topic 08: Heap and Priority Queue

### 1. Core concepts

A **heap** is a tree stored in an array that keeps the **best element on top**: in a **max-heap** the largest value is at the root; in a **min-heap**, the smallest. Insert (`push`) and remove-top (`pop`) cost **O(log n)**; peeking at the top costs **O(1)**. A **priority queue** is the abstract "give me the best element next" structure; C++'s `priority_queue` is a heap.

You do **not** get sorted order or random access, only the top. That limited promise is what makes it cheap.

```cpp
priority_queue<int> maxHeap;                                   // max-heap (default!)
priority_queue<int, vector<int>, greater<int>> minHeap;        // min-heap
priority_queue<pair<int,int>> pq;                              // compares first, then second
auto cmp = [](const array<int,2>& a, const array<int,2>& b){ return a[0] > b[0]; };  // > => min by [0]
priority_queue<array<int,2>, vector<array<int,2>>, decltype(cmp)> custom(cmp);
```

*C++ gotcha*: the comparator is "less" in the sense of "lower priority": `greater` produces a min-heap. It feels backwards; memorize it.

### 2. When to use it (clues)

* "k-th largest/smallest", "top k", "k closest", "k most frequent".
* "repeatedly take the smallest/largest, process, put something back".
* "median of a stream" (two heaps), "merge k sorted …".
* "schedule with cooldown / greedy by remaining count".
* Data arrives over time and you need the current best after each arrival.

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| Size-k heap for top-k | keep the *k best*; for k **largest** use a **min**-heap of size k (the worst of the best sits on top and is the one to evict) | Kth Largest in Stream, K Closest |
| Repeated extract-and-reinsert | simulation | Last Stone Weight |
| Two heaps | max-heap for lower half, min-heap for upper half | Find Median from Stream |
| k-way merge | heap holds one candidate per list | Merge k Lists, Design Twitter, K Pairs |
| Greedy with counts | always pick the most frequent available | Task Scheduler, Reorganize String |
| Quickselect (alternative) | partition, average O(n) | Kth Largest in Array |

**Heap vs. sort:** sorting everything is O(n log n); a size-k heap is O(n log k) and works on streams. Use sort when you need all elements ordered once.

### 4. Problem-solving framework (worked: Kth Largest Element in an Array)

1. **Brute force**: sort descending, take index k-1: O(n log n).
2. **Waste**: we order *all* n elements to learn about one position.
3. **Improvement**: maintain a min-heap with only the k largest seen so far. For each number: push; if size > k, pop the smallest. At the end, the top is the k-th largest. O(n log k), O(k) space.
4. **Alternative**: quickselect partitions around a pivot and recurses into one side: average O(n), worst O(n²).

### 5. C++ templates

```cpp
// Kth largest via min-heap of size k
int findKthLargest(vector<int>& a, int k) {
    priority_queue<int, vector<int>, greater<int>> h;
    for (int x : a) {
        h.push(x);
        if ((int)h.size() > k) h.pop();   // evict the smallest of the k+1 → keeps the k largest
    }
    return h.top();
}

// Last Stone Weight
int lastStoneWeight(vector<int>& s) {
    priority_queue<int> h(s.begin(), s.end());          // heapify from a range in O(n)
    while (h.size() > 1) {
        int a = h.top(); h.pop();
        int b = h.top(); h.pop();
        if (a != b) h.push(a - b);
    }
    return h.empty() ? 0 : h.top();
}

// K Closest Points: max-heap of size k by distance
vector<vector<int>> kClosest(vector<vector<int>>& pts, int k) {
    priority_queue<pair<int, int>> h;                   // (squared distance, index): max by distance
    for (int i = 0; i < (int)pts.size(); i++) {
        int d = pts[i][0]*pts[i][0] + pts[i][1]*pts[i][1];  // no sqrt needed to compare
        h.push({d, i});
        if ((int)h.size() > k) h.pop();                 // drop the farthest
    }
    vector<vector<int>> res;
    while (!h.empty()) { res.push_back(pts[h.top().second]); h.pop(); }
    return res;
}

// Find Median from Data Stream: two heaps
class MedianFinder {
    priority_queue<int> lo;                              // max-heap: smaller half
    priority_queue<int, vector<int>, greater<int>> hi;   // min-heap: larger half
public:
    void addNum(int x) {
        lo.push(x);                                      // 1) put in lower half
        hi.push(lo.top()); lo.pop();                     // 2) move its max to upper half → every lo ≤ every hi
        if (hi.size() > lo.size()) { lo.push(hi.top()); hi.pop(); }  // 3) keep lo >= hi in size, lo may have one extra
    }
    double findMedian() {
        if (lo.size() > hi.size()) return lo.top();
        return (lo.top() + hi.top()) / 2.0;
    }
};

// Task Scheduler: greedy formula (no heap needed)
int leastInterval(vector<char>& tasks, int n) {
    int cnt[26] = {}, mx = 0, numMax = 0;
    for (char c : tasks) mx = max(mx, ++cnt[c - 'A']);
    for (int c : cnt) if (c == mx) numMax++;             // how many tasks tie for the max frequency
    // (mx-1) full "frames" of size n+1, then the final partial frame with numMax tasks
    return max((int)tasks.size(), (mx - 1) * (n + 1) + numMax);
}

// k-way merge skeleton (Design Twitter feed): heap of (time, tweetId, userIdx, tweetIdx)
```

### 6. Worked dry runs

**Kth largest** in `[3,2,1,5,6,4]`, k=2: push 3 {3}; push 2 {2,3}; push 1 → size 3 → pop 1 → {2,3}; push 5 → pop 2 → {3,5}; push 6 → pop 3 → {5,6}; push 4 → pop 4 → {5,6}. Top = 5 (the 2nd largest).

**Median**, stream 5, 2, 8: add 5: lo{5} → hi{5}, lo{} → hi bigger → lo{5}, hi{} → median 5. Add 2: lo{5,2}; move max 5 → hi{5}, lo{2}; sizes equal → median (2+5)/2 = 3.5. Add 8: lo{2,8} → move 8 → hi{5,8}, lo{2}; hi bigger → move 5 to lo → lo{2,5}, hi{8}; median = lo.top() = 5.

**Task scheduler**, `AAABBB`, n=2: mx=3, numMax=2 → (3-1)*3 + 2 = 8 (`AB_AB_AB`).

### 7. Time and space complexity

* `push`/`pop`: O(log n) because the element sifts up/down one tree level at a time, and a heap of n items has about log₂ n levels. `top`: O(1).
* Building a heap from n items with the range constructor: O(n).
* Size-k top-k: n pushes/pops of O(log k) → O(n log k); space O(k).
* Median: addNum O(log n), findMedian O(1).
* k-way merge of N total elements: O(N log k).

### 8. Common mistakes, edge cases, debugging

* Using a max-heap when the problem needs a min-heap (or vice versa); for top-k *largest* you want a **min**-heap of size k.
* Forgetting `priority_queue` is a max-heap by default.
* Calling `top()` on an empty heap.
* Comparator with `<=` (invalid strict weak ordering).
* Comparing `sqrt` distances (precision) rather than squared integers.
* Not using `long long` for distances/sums when values are large.
* Edge cases: k > n, k = 1, duplicates, empty stream when asking for median, all tasks identical.
* Debug: heaps can't be printed directly; pop into a temporary copy of the queue to inspect.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream/) | Easy | Min-heap of size k | Canonical top-k heap. | **Core** (Day 11) |
| ☐ | [Last Stone Weight](https://leetcode.com/problems/last-stone-weight/) | Easy | Max-heap simulation | Plain heap usage. | **Core** (Day 11) |
| ☐ | [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin/) | Medium | Heap with custom key | Heap of pairs / custom comparator. | **Core** (Day 11) |
| ☐ | [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) | Medium | Heap or quickselect | Compare heap with partition-based selection. | **Core** (Day 11) |
| ☐ | [Task Scheduler](https://leetcode.com/problems/task-scheduler/) | Medium | Max-heap + cooldown / counting | Greedy with heap. | **Core** (Day 12) |
| ☐ | [Design Twitter](https://leetcode.com/problems/design-twitter/) | Medium | Merge k lists via heap | Combines design and heap-merge. | **Core** (Day 12) |
| ☐ | [Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) | Hard | Two heaps | Capstone two-heap pattern. | **Core** (Day 12) |
| ☐ | [Sort Characters By Frequency](https://leetcode.com/problems/sort-characters-by-frequency/) | Medium | Frequency + heap/bucket | Frequency map then ordering. | Optional (Day 11) |
| ☐ | [Reorganize String](https://leetcode.com/problems/reorganize-string/) | Medium | Max-heap greedy | Greedy with two most frequent. | Optional (Day 12) |
| ☐ | [Find K Pairs with Smallest Sums](https://leetcode.com/problems/find-k-pairs-with-smallest-sums/) | Medium | Heap over implicit pairs | Heap exploring a sorted matrix frontier. | Optional (Day 12) |


---

## Topic 09: Backtracking

### 1. Core concepts

**Backtracking** builds a solution one decision at a time, explores each choice with recursion, and **undoes** (backtracks) the choice to try the next one. It is a depth-first walk over a **decision tree**: each level is a decision, each branch is a choice, each leaf (or each node) is a candidate solution.

The three-step loop inside every backtracking function:
1. **Choose**: add an element to the current path.
2. **Explore**: recurse with the updated state.
3. **Un-choose**: remove it so the path is as before.

**Pruning**: stop a branch early as soon as it can't lead to a valid solution (sum already too large, queen attacked). Pruning makes it practical.

### 2. When to use it (clues)

* "return **all** subsets / permutations / combinations / partitions / placements".
* "generate all valid …" with small constraints (n ≤ 10-20).
* "find all ways to …", "does a path exist in the grid" (with visited marking).
* Constraint satisfaction (N-Queens, Sudoku).
* Contrast: if only a **count** or **best** is requested and subproblems repeat → think DP.

### 3. Common patterns

| Pattern | Decision structure | Example |
|---|---|---|
| Subsets (include/exclude, or loop from `start`) | each element in/out; use `start` to avoid reordering duplicates | Subsets, Subsets II |
| Combinations | choose from `start`; stop at target or size | Combination Sum I/II, Combinations |
| Permutations | any unused element at each position (`used[]`) | Permutations, Permutations II |
| Partitioning | choose a cut point, keep valid pieces | Palindrome Partitioning, Restore IP |
| Grid path | 4 directions with `visited`, restore on return | Word Search |
| Product of choices | fixed depth, each level has its own options | Letter Combinations |
| Constraint placement | sets for used columns/diagonals | N-Queens |

**How to tell them apart:** *order doesn't matter* (subset/combination) → use a **start index** so you never pick earlier elements again. *Order matters* (permutation) → no start index; use a **used** marker. *Elements may repeat* (Combination Sum I) → recurse with `i`, not `i+1`. *Input has duplicates and you must not output duplicates* → sort, and **skip an element equal to the previous one at the same level**.

### 4. Problem-solving framework (worked: Subsets)

1. **Brute force thinking**: every element is either in or out → 2ⁿ subsets; generate them all. (Here brute force *is* the answer; output size is 2ⁿ.)
2. **Define the state**: `path` (current subset), `start` (next index allowed).
3. **Record** every path (each node of the tree is a valid subset).
4. **Loop** `i` from `start` to `n-1`: choose `nums[i]`, recurse with `i+1`, un-choose.
5. For Subsets II: sort first; inside the loop `if (i > start && nums[i] == nums[i-1]) continue;`.

### 5. C++ templates

```cpp
// Generic skeleton
void dfs(/* state */) {
    if (/* goal */) { /* record answer */ return; }
    for (/* each choice */) {
        if (/* invalid */) continue;     // pruning
        /* choose */
        dfs(/* next state */);
        /* un-choose */
    }
}

// Subsets
vector<vector<int>> subsets(vector<int>& nums) {
    vector<vector<int>> res; vector<int> path;
    function<void(int)> dfs = [&](int start) {
        res.push_back(path);                         // every node in the tree is a subset
        for (int i = start; i < (int)nums.size(); i++) {
            path.push_back(nums[i]);                 // choose
            dfs(i + 1);                              // explore: only later elements
            path.pop_back();                         // un-choose
        }
    };
    dfs(0);
    return res;
}

// Subsets II (duplicates): sort + skip same-level repeats
vector<vector<int>> subsetsWithDup(vector<int>& nums) {
    sort(nums.begin(), nums.end());
    vector<vector<int>> res; vector<int> path;
    function<void(int)> dfs = [&](int start) {
        res.push_back(path);
        for (int i = start; i < (int)nums.size(); i++) {
            if (i > start && nums[i] == nums[i-1]) continue;  // same value already tried at THIS level
            path.push_back(nums[i]); dfs(i + 1); path.pop_back();
        }
    };
    dfs(0); return res;
}

// Combination Sum (reuse allowed → recurse with i, not i+1)
vector<vector<int>> combinationSum(vector<int>& c, int target) {
    vector<vector<int>> res; vector<int> path;
    function<void(int,int)> dfs = [&](int start, int remain) {
        if (remain == 0) { res.push_back(path); return; }
        for (int i = start; i < (int)c.size(); i++) {
            if (c[i] > remain) continue;             // prune (add `break` if c is sorted)
            path.push_back(c[i]); dfs(i, remain - c[i]); path.pop_back();
        }
    };
    dfs(0, target); return res;
}

// Permutations with used[]
vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> res; vector<int> path; vector<bool> used(nums.size(), false);
    function<void()> dfs = [&]() {
        if (path.size() == nums.size()) { res.push_back(path); return; }
        for (int i = 0; i < (int)nums.size(); i++) {
            if (used[i]) continue;
            used[i] = true; path.push_back(nums[i]);
            dfs();
            path.pop_back(); used[i] = false;        // restore BOTH pieces of state
        }
    };
    dfs(); return res;
}

// Word Search (grid backtracking)
bool exist(vector<vector<char>>& b, string w) {
    int R = b.size(), C = b[0].size();
    function<bool(int,int,int)> dfs = [&](int r, int c, int k) {
        if (k == (int)w.size()) return true;
        if (r < 0 || c < 0 || r >= R || c >= C || b[r][c] != w[k]) return false;
        char tmp = b[r][c]; b[r][c] = '#';           // mark visited (in-place)
        bool ok = dfs(r+1,c,k+1) || dfs(r-1,c,k+1) || dfs(r,c+1,k+1) || dfs(r,c-1,k+1);
        b[r][c] = tmp;                               // un-choose: restore the cell
        return ok;
    };
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (dfs(r, c, 0)) return true;
    return false;
}

// N-Queens: one queen per row; sets for columns and both diagonals
vector<vector<string>> solveNQueens(int n) {
    vector<vector<string>> res; vector<string> board(n, string(n, '.'));
    vector<bool> col(n), d1(2*n), d2(2*n);           // d1: r+c, d2: r-c+n
    function<void(int)> dfs = [&](int r) {
        if (r == n) { res.push_back(board); return; }
        for (int c = 0; c < n; c++) {
            if (col[c] || d1[r+c] || d2[r-c+n]) continue;       // attacked → prune
            col[c] = d1[r+c] = d2[r-c+n] = true; board[r][c] = 'Q';
            dfs(r + 1);
            board[r][c] = '.'; col[c] = d1[r+c] = d2[r-c+n] = false;
        }
    };
    dfs(0); return res;
}

// Palindrome Partitioning
vector<vector<string>> partition(string s) {
    vector<vector<string>> res; vector<string> path;
    auto isPal = [&](int l, int r){ while (l < r) if (s[l++] != s[r--]) return false; return true; };
    function<void(int)> dfs = [&](int start) {
        if (start == (int)s.size()) { res.push_back(path); return; }
        for (int end = start; end < (int)s.size(); end++) {
            if (!isPal(start, end)) continue;                    // only cut after a palindrome
            path.push_back(s.substr(start, end - start + 1));
            dfs(end + 1);
            path.pop_back();
        }
    };
    dfs(0); return res;
}
```

### 6. Worked dry runs

**Subsets of `[1,2]`**: dfs(0): record `[]`. i=0: path [1] → dfs(1): record `[1]`; i=1: path [1,2] → dfs(2): record `[1,2]`; (loop ends) pop → [1]; back, pop → []. i=1: path [2] → dfs(2): record `[2]`; pop. Result `[],[1],[1,2],[2]` (4 = 2²).

**Subsets II** on `[1,2,2]`: after choosing 1, at the next level the first `2` is allowed (i == start); the second `2` is skipped (i > start and equal to previous) → avoids the duplicate `[1,2]` that would otherwise appear twice. Result: `[],[1],[1,2],[1,2,2],[2],[2,2]`.

**Combination Sum** `[2,3]`, target 5: dfs(0,5): pick 2 → dfs(0,3): pick 2 → dfs(0,1): 2>1, 3>1 → dead end; pick 3 → dfs(1,0) → record `[2,3]`. Back: pick 3 at top → dfs(1,2): 3>2 → dead. Result `[[2,3]]`.

### 7. Time and space complexity

Backtracking complexity = **(number of nodes in the decision tree) × (work per node)**.

* Subsets: 2ⁿ subsets, copying each costs O(n) → **O(n · 2ⁿ)**.
* Permutations: n! leaves, O(n) per copy → **O(n · n!)**.
* Combination Sum: roughly O(2^(target/min)) in the worst case (depends on the target and smallest element).
* N-Queens: bounded by n! but pruning cuts it dramatically (roughly O(n!) as a loose bound).
* Space: recursion depth O(n) plus output.

### 8. Common mistakes, edge cases, debugging

* Pushing `path` into the result and later mutating it: in C++ `res.push_back(path)` **copies**, so that is correct. (In Python you'd need a copy; not an issue here.)
* Forgetting to **un-choose** (path/used/visited not restored).
* Using `start` for permutations or omitting it for combinations → duplicates or missing answers.
* Duplicate skipping with `i > 0` instead of `i > start` (this drops valid answers).
* Not sorting before skipping duplicates.
* Pruning that is wrong (e.g. `break` on unsorted candidates).
* Edge cases: empty input, target 0, no solution, all equal elements, board 1×1.
* Debug: print the `path` with indentation equal to recursion depth to see the tree.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Subsets](https://leetcode.com/problems/subsets/) | Medium | Include/exclude, start index | The base template. | **Core** (Day 13) |
| ☐ | [Combination Sum](https://leetcode.com/problems/combination-sum/) | Medium | Reuse allowed, start index | Allows reuse of same element. | **Core** (Day 13) |
| ☐ | [Permutations](https://leetcode.com/problems/permutations/) | Medium | Used array / swap | Different shape: all orderings. | **Core** (Day 13) |
| ☐ | [Subsets II](https://leetcode.com/problems/subsets-ii/) | Medium | Sort + skip duplicates | First dedupe-at-same-level problem. | **Core** (Day 13) |
| ☐ | [Combination Sum II](https://leetcode.com/problems/combination-sum-ii/) | Medium | Sort + skip duplicates + no reuse | Combines pruning and dedupe. | **Core** (Day 13) |
| ☐ | [Word Search](https://leetcode.com/problems/word-search/) | Medium | Grid backtracking with visited | Backtracking on a grid. | **Core** (Day 14) |
| ☐ | [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/) | Medium | Cut points with validity check | Partitioning strings. | **Core** (Day 14) |
| ☐ | [Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | Medium | Product of choices | Fixed-depth tree of choices. | **Core** (Day 13) |
| ☐ | [N-Queens](https://leetcode.com/problems/n-queens/) | Hard | Constraint sets (cols, diagonals) | Heavy pruning. | **Core** (Day 14) |
| ☐ | [Permutations II](https://leetcode.com/problems/permutations-ii/) | Medium | Dedupe in permutations | Duplicate handling for permutation shape. | Optional (Day 13) |
| ☐ | [Combinations](https://leetcode.com/problems/combinations/) | Medium | Fixed-size subsets | Depth-limited start-index template. | Optional (Day 13) |
| ☐ | [Restore IP Addresses](https://leetcode.com/problems/restore-ip-addresses/) | Medium | Partition with validity rules | Partitioning with local constraints. | Optional (Day 14) |
| ☐ | [Partition to K Equal Sum Subsets](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/) | Medium | Backtracking with pruning | Pruning decides pass/fail. | Optional (Day 16) |


---

## Topic 10: Tries

### 1. Core concepts

A **trie** (pronounced "try", also called a **prefix tree**) stores a set of strings so that strings sharing a prefix share the same path of nodes. Each node represents a prefix; each edge is one character. A boolean flag on a node marks "a word ends here".

For the words `app` and `apple`, the path `a → p → p` is shared; the node after the second `p` is flagged as a word end, and the path continues `l → e` (flagged again).

Why: finding whether a word or a prefix exists costs **O(L)** where L is the word length, *independent of how many words are stored*. A hash set can answer "is this exact word present?" but not "does any word start with this prefix?" without scanning.

### 2. When to use it (clues)

* "prefix", "startsWith", "autocomplete", "dictionary of words".
* Many words searched against a **grid** or text (Word Search II).
* Wildcard matching (`.` matches any char) over a dictionary.
* "shortest/longest prefix that is in a dictionary".
* Maximum XOR pairs (a **binary trie** over bits).

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| Plain trie | insert / search / startsWith | Implement Trie |
| Trie + DFS for wildcards | on `.`, try every child | Add and Search Words |
| Trie to prune backtracking | walk the trie while walking the grid; stop when the prefix isn't in the trie | Word Search II |
| Trie with payload | store counts/values on nodes | Map Sum Pairs |
| Binary trie | children are bit 0 / bit 1 | Max XOR |

**Trie vs. hash set:** if the question is about *prefixes* or *sharing prefix work*, trie. If it is only exact membership, a hash set is simpler.

### 4. Problem-solving framework (worked: Word Search II)

1. **Brute force**: run Word Search (grid DFS) once per word: O(W · R · C · 4^L).
2. **Waste**: words with the same prefix redo the same grid exploration.
3. **Improvement**: put all words into a trie; DFS the grid *once per starting cell*, following the trie. If the current path isn't a prefix of any word, stop immediately. When you reach a node holding a word, add it (and clear the stored word to avoid duplicates).
4. Extra pruning: delete trie leaves after use to avoid revisiting dead branches.

### 5. C++ templates

```cpp
struct TrieNode {
    TrieNode* ch[26] = {};       // children for 'a'..'z'; nullptr = absent
    bool end = false;            // does a word end exactly here?
};

class Trie {
    TrieNode* root = new TrieNode();
public:
    void insert(const string& w) {
        TrieNode* cur = root;
        for (char c : w) {
            int i = c - 'a';
            if (!cur->ch[i]) cur->ch[i] = new TrieNode();   // create the path as needed
            cur = cur->ch[i];
        }
        cur->end = true;
    }
    bool search(const string& w) {
        TrieNode* n = find(w);
        return n && n->end;                                  // must end a word, not just be a prefix
    }
    bool startsWith(const string& p) { return find(p) != nullptr; }
private:
    TrieNode* find(const string& s) {
        TrieNode* cur = root;
        for (char c : s) {
            cur = cur->ch[c - 'a'];
            if (!cur) return nullptr;
        }
        return cur;
    }
};

// Wildcard search: '.' matches any letter
bool searchWild(TrieNode* node, const string& w, int i) {
    if (!node) return false;
    if (i == (int)w.size()) return node->end;
    if (w[i] == '.') {
        for (int k = 0; k < 26; k++)
            if (searchWild(node->ch[k], w, i + 1)) return true;   // try every possible letter
        return false;
    }
    return searchWild(node->ch[w[i] - 'a'], w, i + 1);
}

// Word Search II
struct Node { Node* ch[26] = {}; string* word = nullptr; };   // store the word at its end node
vector<string> findWords(vector<vector<char>>& b, vector<string>& words) {
    Node* root = new Node();
    for (auto& w : words) {
        Node* cur = root;
        for (char c : w) { if (!cur->ch[c-'a']) cur->ch[c-'a'] = new Node(); cur = cur->ch[c-'a']; }
        cur->word = &w;
    }
    int R = b.size(), C = b[0].size();
    vector<string> res;
    function<void(int,int,Node*)> dfs = [&](int r, int c, Node* parent) {
        char ch = b[r][c];
        Node* node = parent->ch[ch - 'a'];
        if (!node) return;                                    // prefix not in trie → prune
        if (node->word) { res.push_back(*node->word); node->word = nullptr; }  // found; avoid duplicates
        b[r][c] = '#';                                        // mark visited
        int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nc >= 0 && nr < R && nc < C && b[nr][nc] != '#') dfs(nr, nc, node);
        }
        b[r][c] = ch;                                         // restore
    };
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) dfs(r, c, root);
    return res;
}
```

### 6. Worked dry runs

Insert `app`, then `apple`: root → a (new) → p (new) → p (new), mark end. Insert apple: a, p, p exist; create l, e; mark end at e. `search("app")` → path exists, `end` true → true. `search("appl")` → path exists, end false → false. `startsWith("appl")` → true.

Word Search II on board `[[o,a],[e,t]]`, words `["oat","oath"]`: trie has o→a→t(word "oat")→h(word "oath"). Start (0,0) 'o': node o; mark; neighbors: (0,1) 'a' → node a → neighbors: (1,1) 't' → node t has word "oat" → record; neighbor 'h'? none exist → return. Only "oat" found.

### 7. Time and space complexity

* `insert`, `search`, `startsWith`: **O(L)**: one step per character, regardless of the number of stored words.
* Space: up to O(total characters) nodes; each node has 26 pointers, so ≈ 26 × 8 bytes per node (use a map for large alphabets).
* Word Search II: instead of W separate searches, roughly O(R · C · 4 · 3^(L−1)) worst case per cell, but pruning makes it far faster in practice.

### 8. Common mistakes, edge cases, debugging

* Confusing "prefix exists" with "word exists" (forgetting the `end` flag).
* Not handling uppercase / non-lowercase characters when assuming 26 children.
* Word Search II: not marking cells visited; not restoring them; returning duplicate words.
* Memory: nodes allocated with `new` are not freed; fine for problems, but note it.
* Wildcard DFS blowing up on many `.`: the work is bounded by the trie size.
* Edge cases: empty string, single-character words, repeated insertion of the same word.
* Debug: write a small function to print all words in the trie via DFS.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) | Medium | Trie insert/search/startsWith | The data structure itself. | **Core** (Day 12) |
| ☐ | [Design Add and Search Words Data Structure](https://leetcode.com/problems/design-add-and-search-words-data-structure/) | Medium | Trie + wildcard DFS | Branching search for '.'. | **Core** (Day 12) |
| ☐ | [Word Search II](https://leetcode.com/problems/word-search-ii/) | Hard | Trie + grid backtracking | Trie as a pruning tool for backtracking. | **Core** (Day 12) |
| ☐ | [Replace Words](https://leetcode.com/problems/replace-words/) | Medium | Trie shortest prefix | Prefix lookup use case. | Optional (Day 12) |
| ☐ | [Map Sum Pairs](https://leetcode.com/problems/map-sum-pairs/) | Medium | Trie with stored values | Aggregating values along a path. | Optional (Day 16) |
| ☐ | [Maximum XOR of Two Numbers in an Array](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/) | Medium | Binary trie | Trie over bits, not letters. | Optional (Day 16) |


---

## Topic 11: Graphs

### 1. Core concepts

* A **graph** is a set of **vertices** (nodes) and **edges** (connections). Edges can be **directed** (one-way) or **undirected**; **weighted** or not.
* **Representations**: **adjacency list** `vector<vector<int>> adj(n)` where `adj[u]` lists neighbors of `u` (best for most problems, O(V+E) space); **adjacency matrix** (O(V²), only for small/dense graphs); an implicit graph (grid cell → 4 neighbors; word → words one letter apart).
* **Connected component**: a maximal group of nodes that can reach one another (undirected).
* **BFS** (queue) explores by distance layers and gives **shortest paths in unweighted graphs**.
* **DFS** (recursion/stack) goes as deep as possible; used for components, cycles, ordering.
* **Topological sort**: an ordering of a **DAG** (directed acyclic graph) so that every edge `u → v` has `u` before `v`. Exists only if there is no cycle.
* **Union-Find (DSU, disjoint set union)**: maintains groups under "merge" and "are these in the same group?" in nearly O(1) each.

### 2. When to use it (clues)

* Grid + "islands", "regions", "flood", "connected" → DFS/BFS on the grid.
* "shortest number of steps/moves" with equal costs → BFS.
* "start from all sources at once" (all rotten oranges, all gates) → **multi-source BFS**.
* "prerequisites", "dependencies", "order of tasks" → topological sort.
* "is there a cycle", "is it a tree", "redundant edge", "group together", "merge accounts" → union-find or DFS.
* "can reach both oceans" → search backward from the targets.

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| Grid flood fill (DFS/BFS) | visit neighbors, mark visited | Number of Islands, Max Area |
| Clone with map | `old → new` map doubles as visited | Clone Graph |
| **Multi-source BFS** | push all sources first, BFS outward | Walls and Gates, Rotting Oranges, 01 Matrix |
| Reverse search | start from goals, go "uphill" | Pacific Atlantic |
| Border-first marking | mark what is safe from the border; flip the rest | Surrounded Regions |
| Cycle detection (directed) | 3-state DFS or Kahn's algorithm | Course Schedule |
| Topological order | Kahn (BFS on in-degrees) or DFS postorder | Course Schedule II |
| Union-Find | merge endpoints; failing union = cycle | Redundant Connection, Valid Tree, Components |
| BFS on implicit graph | generate neighbors on the fly | Word Ladder |
| Bipartite check | 2-color via BFS/DFS | Is Graph Bipartite |

**BFS vs DFS:** shortest path / minimum steps → BFS. Existence, components, cycles, exhaustive exploration → either (DFS is shorter to write). **Union-Find vs DFS** for components: both work; DSU shines when edges arrive one at a time or when you need to detect the edge that creates a cycle.

### 4. Problem-solving framework (worked: Rotting Oranges)

*Prompt*: grid with fresh (1), rotten (2), empty (0). Each minute, rotten oranges rot their 4-neighbors. Return minutes until none fresh, or -1.

1. **Brute force**: simulate minute by minute, scanning the whole grid each minute: O((RC)²) worst case.
2. **Observation**: rotting spreads outward from *all* rotten oranges simultaneously, level by level: that is BFS with many sources.
3. **Fix**: push all rotten cells into the queue at time 0; process level by level (each level = one minute); count fresh oranges and decrement as they rot.
4. O(RC).

### 5. C++ templates

```cpp
const int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};   // 4 directions

// Grid DFS: Number of Islands
int numIslands(vector<vector<char>>& g) {
    int R = g.size(), C = g[0].size(), cnt = 0;
    function<void(int,int)> dfs = [&](int r, int c) {
        if (r < 0 || c < 0 || r >= R || c >= C || g[r][c] != '1') return;
        g[r][c] = '0';                                     // mark visited by sinking the land
        for (int d = 0; d < 4; d++) dfs(r + dr[d], c + dc[d]);
    };
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++)
        if (g[r][c] == '1') { cnt++; dfs(r, c); }          // each unvisited land cell starts a new island
    return cnt;
}

// Multi-source BFS: Rotting Oranges
int orangesRotting(vector<vector<int>>& g) {
    int R = g.size(), C = g[0].size(), fresh = 0, minutes = 0;
    queue<pair<int,int>> q;
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) {
        if (g[r][c] == 2) q.push({r, c});                  // all sources at time 0
        else if (g[r][c] == 1) fresh++;
    }
    while (!q.empty() && fresh > 0) {
        int sz = q.size();                                 // one BFS layer = one minute
        while (sz--) {
            auto [r, c] = q.front(); q.pop();
            for (int d = 0; d < 4; d++) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr < 0 || nc < 0 || nr >= R || nc >= C || g[nr][nc] != 1) continue;
                g[nr][nc] = 2; fresh--; q.push({nr, nc});
            }
        }
        minutes++;
    }
    return fresh == 0 ? minutes : -1;
}

// Clone Graph (Node has val and vector<Node*> neighbors)
Node* cloneGraph(Node* node) {
    if (!node) return nullptr;
    unordered_map<Node*, Node*> mp;
    function<Node*(Node*)> dfs = [&](Node* u) -> Node* {
        if (mp.count(u)) return mp[u];                     // already cloned → reuse (also handles cycles)
        Node* cp = new Node(u->val); mp[u] = cp;           // register BEFORE recursing
        for (Node* v : u->neighbors) cp->neighbors.push_back(dfs(v));
        return cp;
    };
    return dfs(node);
}

// Topological sort (Kahn's algorithm): Course Schedule II
vector<int> findOrder(int n, vector<vector<int>>& pre) {
    vector<vector<int>> adj(n); vector<int> indeg(n, 0);
    for (auto& p : pre) { adj[p[1]].push_back(p[0]); indeg[p[0]]++; }   // p[1] must come before p[0]
    queue<int> q;
    for (int i = 0; i < n; i++) if (indeg[i] == 0) q.push(i);          // no prerequisites left
    vector<int> order;
    while (!q.empty()) {
        int u = q.front(); q.pop(); order.push_back(u);
        for (int v : adj[u]) if (--indeg[v] == 0) q.push(v);
    }
    return (int)order.size() == n ? order : vector<int>{};              // fewer than n → a cycle exists
}
// Course Schedule (I): return order.size() == n.

// Union-Find with path compression + union by size
struct DSU {
    vector<int> p, sz;
    DSU(int n) : p(n), sz(n, 1) { iota(p.begin(), p.end(), 0); }       // each node is its own parent
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }      // path compression flattens the tree
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;                                      // already connected → this edge makes a cycle
        if (sz[a] < sz[b]) swap(a, b);
        p[b] = a; sz[a] += sz[b];                                      // attach smaller under larger
        return true;
    }
};
// Redundant Connection: for each edge, if (!dsu.unite(u-1, v-1)) return edge.
// Valid Tree: edges == n-1 AND all unite() calls succeed (or graph connected).
// Components: n - (number of successful unites).

// Word Ladder: BFS on implicit graph
int ladderLength(string begin, string end, vector<string>& words) {
    unordered_set<string> dict(words.begin(), words.end());
    if (!dict.count(end)) return 0;
    queue<string> q; q.push(begin); int steps = 1;
    while (!q.empty()) {
        int sz = q.size();
        while (sz--) {
            string w = q.front(); q.pop();
            if (w == end) return steps;
            for (int i = 0; i < (int)w.size(); i++) {
                char orig = w[i];
                for (char c = 'a'; c <= 'z'; c++) {
                    w[i] = c;
                    if (dict.erase(w)) q.push(w);          // erase doubles as 'mark visited'
                }
                w[i] = orig;
            }
        }
        steps++;
    }
    return 0;
}
```

*Pacific Atlantic idea*: run DFS from all Pacific-border cells moving to cells with height ≥ current ("uphill"), same for the Atlantic; answer = cells in both visited sets.

### 6. Worked dry runs

**Number of Islands** on
```
1 1 0
0 1 0
0 0 1
```
(0,0) is land → count=1, DFS sinks (0,0),(0,1),(1,1). (2,2) is land → count=2. Answer 2.

**Course Schedule II**, n=4, prerequisites `[[1,0],[2,0],[3,1],[3,2]]` (edges 0→1, 0→2, 1→3, 2→3): indegree [0,1,1,2]; queue [0]. Pop 0 → indeg(1)=0, indeg(2)=0 → push; order [0]. Pop 1 → indeg(3)=1. Pop 2 → indeg(3)=0 → push. Pop 3. Order `[0,1,2,3]`, length 4 = n → valid.

**Union-Find** edges `[1,2],[1,3],[2,3]`: unite(0,1) ok; unite(0,2) ok; unite(1,2): find(1)=0, find(2)=0 → same → redundant edge `[2,3]`.

### 7. Time and space complexity

* BFS/DFS over adjacency lists: each vertex is processed once and each edge examined once (twice if undirected) → **O(V + E)**. Space O(V) for visited + queue/stack.
* Grid: V = R·C, E ≤ 4·R·C → **O(R·C)**.
* Kahn's topological sort: O(V + E).
* DSU with path compression and union by size: each operation is **O(α(n))**, the inverse Ackermann function, effectively constant (< 5 for any practical n). Building from m edges: O(m α(n)).
* Word Ladder: O(N · L · 26) with N words of length L (neighbor generation + hashing cost O(L) each → O(N · L² · 26) strictly).

### 8. Common mistakes, edge cases, debugging

* Forgetting `visited` → infinite loops on cycles.
* Marking visited **when popping** from the BFS queue instead of **when pushing** → nodes pushed many times (slow, wrong layer counts).
* Multi-source BFS: forgetting to push *all* sources before starting.
* Directed vs. undirected: in undirected graphs add both directions; in DFS cycle detection ignore the parent edge.
* Course Schedule edge direction `[a, b]` means *b before a*.
* Recursion depth on big grids (e.g. 300×300 = 90,000 deep) may overflow: use BFS or an explicit stack.
* DSU: calling `find` without compression; forgetting to `find` roots before comparing.
* Edge cases: empty graph, single node, disconnected graph, self-loops, duplicate edges, 1×1 grid.
* Debug: print the queue contents per layer; for DSU print the `parent` array after every union.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Number of Islands](https://leetcode.com/problems/number-of-islands/) | Medium | Grid DFS/BFS flood fill | Gentlest graph problem: connected components on a grid. | **Core** (Day 14) |
| ☐ | [Max Area of Island](https://leetcode.com/problems/max-area-of-island/) | Medium | DFS returning size | Component size. | **Core** (Day 14) |
| ☐ | [Clone Graph](https://leetcode.com/problems/clone-graph/) | Medium | DFS/BFS with old-to-new map | Visited map doubles as clone map. | **Core** (Day 14) |
| ☐ | [Walls and Gates](https://leetcode.com/problems/walls-and-gates/) 🔒 | Medium | Multi-source BFS | First multi-source BFS. (Premium on LeetCode; free on NeetCode/LintCode) | **Core** (Day 15) |
| ☐ | [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | Medium | Multi-source BFS by level | Level-by-level time. | **Core** (Day 15) |
| ☐ | [Pacific Atlantic Water Flow](https://leetcode.com/problems/pacific-atlantic-water-flow/) | Medium | Reverse BFS/DFS from borders | Search backwards from the goal. | **Core** (Day 15) |
| ☐ | [Surrounded Regions](https://leetcode.com/problems/surrounded-regions/) | Medium | Border DFS then flip | Mark-safe-first thinking. | **Core** (Day 15) |
| ☐ | [Course Schedule](https://leetcode.com/problems/course-schedule/) | Medium | Cycle detection / topological sort | Directed graph cycle detection. | **Core** (Day 15) |
| ☐ | [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/) | Medium | Topological order | Produce the ordering. | **Core** (Day 15) |
| ☐ | [Graph Valid Tree](https://leetcode.com/problems/graph-valid-tree/) 🔒 | Medium | Union-find / DFS (n-1 edges + connected) | Tree = connected + no cycle. (Premium on LeetCode) | **Core** (Day 17) |
| ☐ | [Number of Connected Components in an Undirected Graph](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/) 🔒 | Medium | Union-find | DSU practice. (Premium on LeetCode) | **Core** (Day 17) |
| ☐ | [Redundant Connection](https://leetcode.com/problems/redundant-connection/) | Medium | Union-find cycle edge | The DSU "find the edge that closes a cycle". | **Core** (Day 17) |
| ☐ | [Word Ladder](https://leetcode.com/problems/word-ladder/) | Hard | BFS on implicit graph | Shortest path where nodes are words. | **Core** (Day 17) |
| ☐ | [Flood Fill](https://leetcode.com/problems/flood-fill/) | Easy | Grid DFS/BFS | Warmup for grid traversal. | Optional (Day 14) |
| ☐ | [Number of Provinces](https://leetcode.com/problems/number-of-provinces/) | Medium | Components on adjacency matrix | Same idea, different representation. | Optional (Day 14) |
| ☐ | [01 Matrix](https://leetcode.com/problems/01-matrix/) | Medium | Multi-source BFS | Confirms multi-source BFS recognition. | Optional (Day 15) |
| ☐ | [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite/) | Medium | BFS/DFS 2-coloring | New graph property. | Optional (Day 15) |
| ☐ | [Accounts Merge](https://leetcode.com/problems/accounts-merge/) | Medium | Union-find / DFS on derived graph | Building the graph is the challenge. | Optional (Day 16) |
| ☐ | [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/) | Medium | BFS with 8 directions | Shortest path on unweighted grid. | Optional (Day 16) |


---

## Topic 12: Advanced Graphs

### 1. Core concepts

* **Weighted graph**: each edge has a cost. BFS no longer gives shortest paths (it counts edges, not cost).
* **Dijkstra's algorithm**: shortest paths from one source when all weights are **non-negative**. Keep a min-heap of `(distance, node)`. Pop the closest unfinished node; its distance is now final (no cheaper route can appear later because all remaining routes start from nodes at least as far away and add non-negative cost). Relax its edges.
* **Bellman-Ford**: relax *all* edges repeatedly; after `i` rounds you have the best paths using at most `i` edges. Handles negative weights, and is the natural tool when the number of edges (stops) is limited.
* **Floyd-Warshall**: all-pairs shortest paths in O(V³) via `d[i][j] = min(d[i][j], d[i][k] + d[k][j])`.
* **Minimum Spanning Tree (MST)**: the cheapest set of edges that connects all vertices without cycles. **Kruskal**: sort edges, add the cheapest one that doesn't make a cycle (use union-find). **Prim**: grow a tree from one vertex, always adding the cheapest edge leaving it (use a heap).
* **Eulerian path**: a path that uses **every edge exactly once**; found with **Hierholzer's algorithm** (DFS, add node to the answer on the way back, reverse at the end).
* **Topological sort for derived constraints** (Alien Dictionary): build edges from data, then order.

### 2. When to use it (clues)

* "minimum time/cost/effort to reach", with different costs per edge → Dijkstra.
* "at most k stops/edges" → Bellman-Ford (k+1 rounds) or BFS/Dijkstra with state `(node, stops)`.
* "connect all points/cities with minimum total cost" → MST.
* "use every ticket/edge exactly once" → Eulerian path.
* "order of letters from sorted words", "build order" → derive edges, topological sort.
* "minimize the maximum edge on a path" → Dijkstra with `max` as the cost function, or binary search + BFS, or Kruskal.
* "all pairs", n ≤ ~400 → Floyd-Warshall.

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| Classic Dijkstra | cost = sum of edges | Network Delay Time |
| Dijkstra, custom cost | cost = max edge / product of probabilities | Swim in Rising Water, Path With Min Effort |
| MST (Prim/Kruskal) | connect everything cheaply | Min Cost to Connect Points |
| Bellman-Ford limited rounds | copy the array each round | Cheapest Flights Within K Stops |
| Hierholzer | postorder DFS with sorted edges | Reconstruct Itinerary |
| Derived-edge topo sort | compare adjacent words | Alien Dictionary |
| Floyd-Warshall | all pairs | City With Fewest Neighbors |

**Dijkstra vs BFS:** equal costs → BFS (simpler, O(V+E)). Different non-negative costs → Dijkstra. Negative edges or an edge-count limit → Bellman-Ford. **Prim vs Kruskal:** dense graph / points in a plane (implicit complete graph) → Prim O(V²); sparse edge list → Kruskal.

### 4. Problem-solving framework (worked: Network Delay Time)

*Prompt*: directed weighted edges `times[i] = (u, v, w)`; a signal starts at node `k`; return the time for all nodes to receive it, or -1.

1. **Brute force**: try all paths with DFS and take the minimum per node: exponential.
2. **Observation**: we want the shortest path from `k` to every node, weights are non-negative → Dijkstra. The answer is the **maximum** of the shortest distances (the last node to receive the signal), or -1 if some node is unreachable.
3. **Algorithm**: min-heap, relax edges, ignore stale heap entries.
4. O((V + E) log V).

### 5. C++ templates

```cpp
using pii = pair<int,int>;

// Dijkstra (adjacency list: adj[u] = {(v, w), ...})
vector<int> dijkstra(int n, vector<vector<pii>>& adj, int src) {
    const int INF = INT_MAX;
    vector<int> dist(n, INF);
    priority_queue<pii, vector<pii>, greater<pii>> pq;   // min-heap on (dist, node)
    dist[src] = 0; pq.push({0, src});
    while (!pq.empty()) {
        auto [d, u] = pq.top(); pq.pop();
        if (d > dist[u]) continue;                       // stale entry: a shorter path was already processed
        for (auto [v, w] : adj[u]) {
            if (d + w < dist[v]) {                       // relax the edge
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}

// Network Delay Time
int networkDelayTime(vector<vector<int>>& times, int n, int k) {
    vector<vector<pii>> adj(n + 1);
    for (auto& t : times) adj[t[0]].push_back({t[1], t[2]});
    auto dist = dijkstra(n + 1, adj, k);
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        if (dist[i] == INT_MAX) return -1;               // unreachable
        ans = max(ans, dist[i]);
    }
    return ans;
}

// Dijkstra with 'max edge' cost: Swim in Rising Water (grid of elevations)
int swimInWater(vector<vector<int>>& g) {
    int n = g.size();
    vector<vector<int>> best(n, vector<int>(n, INT_MAX));   // best[r][c] = smallest possible "max elevation along path"
    priority_queue<array<int,3>, vector<array<int,3>>, greater<>> pq;   // (cost, r, c)
    best[0][0] = g[0][0]; pq.push({g[0][0], 0, 0});
    int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
    while (!pq.empty()) {
        auto [t, r, c] = pq.top(); pq.pop();
        if (r == n-1 && c == n-1) return t;
        if (t > best[r][c]) continue;
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr < 0 || nc < 0 || nr >= n || nc >= n) continue;
            int nt = max(t, g[nr][nc]);                      // path cost = worst cell so far, not a sum
            if (nt < best[nr][nc]) { best[nr][nc] = nt; pq.push({nt, nr, nc}); }
        }
    }
    return -1;
}

// Kruskal MST with DSU (see Topic 11 for DSU)
int minCostConnectPoints(vector<vector<int>>& p) {
    int n = p.size();
    vector<array<int,3>> edges;                              // (cost, i, j)
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++)
        edges.push_back({abs(p[i][0]-p[j][0]) + abs(p[i][1]-p[j][1]), i, j});
    sort(edges.begin(), edges.end());
    DSU dsu(n); int total = 0, used = 0;
    for (auto& [w, a, b] : edges) {
        if (dsu.unite(a, b)) { total += w; if (++used == n - 1) break; }   // MST has exactly n-1 edges
    }
    return total;
}

// Bellman-Ford with at most k stops: Cheapest Flights Within K Stops
int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
    vector<int> dist(n, INT_MAX); dist[src] = 0;
    for (int i = 0; i <= k; i++) {                           // k stops = k+1 edges
        vector<int> nxt = dist;                              // use the PREVIOUS round's values only
        for (auto& f : flights) {
            int u = f[0], v = f[1], w = f[2];
            if (dist[u] != INT_MAX && dist[u] + w < nxt[v]) nxt[v] = dist[u] + w;
        }
        dist = nxt;
    }
    return dist[dst] == INT_MAX ? -1 : dist[dst];
}

// Hierholzer: Reconstruct Itinerary (lexical smallest)
vector<string> findItinerary(vector<vector<string>>& tickets) {
    unordered_map<string, multiset<string>> g;               // multiset keeps destinations sorted
    for (auto& t : tickets) g[t[0]].insert(t[1]);
    vector<string> route;
    function<void(const string&)> dfs = [&](const string& u) {
        auto& dests = g[u];
        while (!dests.empty()) {
            string v = *dests.begin(); dests.erase(dests.begin());   // use the ticket
            dfs(v);
        }
        route.push_back(u);                                  // add AFTER exploring: postorder
    };
    dfs("JFK");
    reverse(route.begin(), route.end());
    return route;
}

// Alien Dictionary (Kahn on derived edges)
string alienOrder(vector<string>& words) {
    unordered_map<char, unordered_set<char>> adj; unordered_map<char,int> indeg;
    for (auto& w : words) for (char c : w) indeg[c];         // register every letter
    for (int i = 0; i + 1 < (int)words.size(); i++) {
        const string &a = words[i], &b = words[i+1];
        int m = min(a.size(), b.size());
        if (a.size() > b.size() && a.compare(0, m, b, 0, m) == 0) return "";   // "abc" before "ab" is invalid
        for (int j = 0; j < m; j++) if (a[j] != b[j]) {      // first difference gives ONE ordering fact
            if (adj[a[j]].insert(b[j]).second) indeg[b[j]]++;
            break;
        }
    }
    queue<char> q; string res;
    for (auto& [c, d] : indeg) if (d == 0) q.push(c);
    while (!q.empty()) {
        char c = q.front(); q.pop(); res += c;
        for (char nb : adj[c]) if (--indeg[nb] == 0) q.push(nb);
    }
    return res.size() == indeg.size() ? res : "";            // shorter → cycle → no valid order
}
```

### 6. Worked dry runs

**Dijkstra** on edges 0→1 (4), 0→2 (1), 2→1 (2), 1→3 (1), source 0:
dist=[0,∞,∞,∞]; pop (0,0): dist[1]=4, dist[2]=1. pop (1,2): dist[1]=min(4,1+2)=3. pop (3,1): dist[3]=4. pop (4,1): 4 > 3 stale → skip. pop (4,3). Final [0,3,1,4].

**Cheapest Flights** (n=3, flights 0→1 (100), 1→2 (100), 0→2 (500), src 0, dst 2, k=1): round 0: nxt[1]=100, nxt[2]=500. round 1 (uses dist=[0,100,500]): 1→2: 100+100=200 < 500 → 200. Answer 200.

### 7. Time and space complexity

* **Dijkstra**: each edge may push one heap entry → at most E pushes, each O(log E) ≈ O(log V) → **O((V+E) log V)**; space O(V+E).
* **Kruskal**: sorting E edges O(E log E) + DSU ≈ O(E α(V)); for a complete graph on n points E = n² → O(n² log n).
* **Prim** with an array (no heap) on a complete graph: O(V²).
* **Bellman-Ford**: (rounds) × E → O(k · E) for the stops-limited version; O(V·E) in general.
* **Floyd-Warshall**: O(V³) time, O(V²) space.
* **Hierholzer**: O(E log E) with a sorted multiset (each edge removed once).

### 8. Common mistakes, edge cases, debugging

* Using Dijkstra with **negative** weights.
* Not skipping stale heap entries (correct but slower) or marking nodes done too early.
* `INT_MAX + w` overflow → test `dist[u] != INF` first, or use `long long`.
* Bellman-Ford with limited rounds: updating `dist` in place lets paths use more edges than allowed → copy per round.
* Alien Dictionary: the prefix trap (`"abc"` before `"ab"`), unregistered letters, duplicate edges inflating indegree.
* Itinerary: forgetting to reverse; not using a sorted container for lexical order.
* MST: stopping early/late; using the wrong DSU.
* Edge cases: unreachable nodes, single node, zero-weight edges, parallel edges.
* Debug: print `dist` after each pop (Dijkstra) or each round (Bellman-Ford).

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Network Delay Time](https://leetcode.com/problems/network-delay-time/) | Medium | Dijkstra | The standard Dijkstra problem. | **Core** (Day 17) |
| ☐ | [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/) | Medium | MST (Prim/Kruskal) | Introduces MST. | **Core** (Day 17) |
| ☐ | [Reconstruct Itinerary](https://leetcode.com/problems/reconstruct-itinerary/) | Hard | Eulerian path (Hierholzer) | Visit every edge once. | **Core** (Day 18) |
| ☐ | [Swim in Rising Water](https://leetcode.com/problems/swim-in-rising-water/) | Hard | Dijkstra with max-edge cost / binary search + BFS | Dijkstra with a different cost function. | **Core** (Day 18) |
| ☐ | [Alien Dictionary](https://leetcode.com/problems/alien-dictionary/) 🔒 | Hard | Topological sort from derived edges | Deriving a graph from data. (Premium on LeetCode) | **Core** (Day 18) |
| ☐ | [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | Medium | Bellman-Ford with limited rounds | Edge-count limit changes the algorithm. | **Core** (Day 18) |
| ☐ | [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/) | Medium | Dijkstra on grid with max-diff cost | Reinforces Swim in Rising Water. | Optional (Day 17) |
| ☐ | [Path with Maximum Probability](https://leetcode.com/problems/path-with-maximum-probability/) | Medium | Dijkstra with max-heap | Cost = product; tests understanding of why Dijkstra works. | Optional (Day 17) |
| ☐ | [Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) | Medium | Floyd-Warshall | All-pairs shortest paths. | Optional (Day 26) |


---

## Topic 13: Dynamic Programming 1D

### 1. Core concepts

**Dynamic programming (DP)** solves a problem by breaking it into **overlapping subproblems**, solving each *once*, and storing the result. Two properties must hold:
1. **Optimal substructure**: the answer to the big problem is built from answers to smaller ones.
2. **Overlapping subproblems**: the same smaller problem is needed many times (otherwise plain divide and conquer suffices).

The five-step recipe (use it every time):
1. **State**: what does `dp[i]` *mean*, in words? ("max money from the first `i` houses")
2. **Recurrence**: how does `dp[i]` depend on smaller states?
3. **Base cases**: smallest states you know directly.
4. **Order**: compute smaller states first (loop direction), or let recursion + memo do it.
5. **Answer**: which state(s) hold the final answer? Can you shrink memory to O(1)?

**Top-down (memoization)**: write the natural recursion, cache results in a table. **Bottom-up (tabulation)**: fill the table in order with loops. They compute the same thing; start top-down if the recurrence is hard to see, then convert.

### 2. When to use it (clues)

* "number of ways to …", "minimum/maximum cost/length …", "can we reach / is it possible".
* A choice at each step (take/skip, one step/two steps) and later choices depend only on a small summary of earlier ones.
* A brute force recursion that branches and **recomputes the same arguments** (draw the tree: do you see repeats?).
* Constraints like n ≤ 1000-5000 on sequences, or amount ≤ 10⁴.
* The greedy attempt fails on a small counter-example.

### 3. Common patterns

| Pattern | State / recurrence | Example |
|---|---|---|
| Linear (Fibonacci-like) | `dp[i] = dp[i-1] + dp[i-2]` | Climbing Stairs, Min Cost Climbing |
| Take or skip | `dp[i] = max(dp[i-1], dp[i-2] + a[i])` | House Robber (I, II), Delete and Earn |
| Unbounded knapsack | `dp[x] = min(dp[x - coin] + 1)` over coins (reuse allowed) | Coin Change, Perfect Squares |
| 0/1 knapsack (subset sum) | `dp[x] = dp[x] OR dp[x - a]`, loop `x` **downward** | Partition Equal Subset Sum |
| LIS | `dp[i] = 1 + max(dp[j])` for `j<i, a[j]<a[i]` | LIS, Longest String Chain |
| String prefix DP | `dp[i]` = answer for the first `i` characters | Decode Ways, Word Break |
| Expand around centre | not DP; O(n²) with O(1) space | Palindromic Substrings |
| Track multiple values | keep both max and min | Max Product Subarray |

**Distinguishing knapsacks:** each item usable **once** → 0/1: iterate capacity **backwards** in a 1D array (so an item isn't reused within the same pass). Each item **unlimited** → unbounded: iterate **forwards**. **Counting combinations** (order doesn't matter): items outer loop, amounts inner. **Counting permutations**: amounts outer, items inner.

### 4. Problem-solving framework (worked: House Robber)

*Prompt*: houses in a row with money `a[i]`; can't rob two adjacent houses; maximize the total.

1. **Brute force**: recursion `rob(i)` = `max(rob(i+1), a[i] + rob(i+2))`. That is O(2ⁿ) because `rob(i+2)` is computed from many different parents.
2. **Waste**: `rob(k)` for the same `k` is recomputed many times.
3. **Memoize**: store `rob(k)`. Now each `k` is solved once: O(n).
4. **Bottom-up**: `dp[i]` = best using houses `0..i`. `dp[i] = max(dp[i-1], dp[i-2] + a[i])`.
5. **Space**: only the last two values matter → two variables, O(1).

### 5. C++ templates

```cpp
// House Robber, O(1) space
int rob(vector<int>& a) {
    int prev2 = 0, prev1 = 0;                  // best for i-2 and i-1
    for (int x : a) {
        int cur = max(prev1, prev2 + x);       // skip this house OR rob it (+ best two back)
        prev2 = prev1; prev1 = cur;
    }
    return prev1;
}

// House Robber II (circle): best of excluding first or excluding last
int robII(vector<int>& a) {
    int n = a.size();
    if (n == 1) return a[0];
    auto line = [&](int l, int r) {            // rob houses in [l, r]
        int p2 = 0, p1 = 0;
        for (int i = l; i <= r; i++) { int c = max(p1, p2 + a[i]); p2 = p1; p1 = c; }
        return p1;
    };
    return max(line(0, n - 2), line(1, n - 1));
}

// Coin Change (unbounded, min coins)
int coinChange(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, amount + 1);    // amount+1 acts as "infinity" (impossible)
    dp[0] = 0;                                 // 0 coins make amount 0
    for (int x = 1; x <= amount; x++)
        for (int c : coins)
            if (c <= x) dp[x] = min(dp[x], dp[x - c] + 1);
    return dp[amount] > amount ? -1 : dp[amount];
}

// Top-down memo example: Climbing Stairs
int climbStairs(int n) {
    vector<int> memo(n + 1, -1);
    function<int(int)> f = [&](int i) {
        if (i <= 1) return 1;
        if (memo[i] != -1) return memo[i];                 // cache hit
        return memo[i] = f(i - 1) + f(i - 2);              // compute once, store
    };
    return f(n);
}

// 0/1 knapsack boolean: Partition Equal Subset Sum
bool canPartition(vector<int>& a) {
    int sum = accumulate(a.begin(), a.end(), 0);
    if (sum % 2) return false;
    int target = sum / 2;
    vector<bool> dp(target + 1, false); dp[0] = true;      // sum 0 is always reachable
    for (int x : a)
        for (int s = target; s >= x; s--)                  // DOWNWARD: each number used at most once
            dp[s] = dp[s] || dp[s - x];
    return dp[target];
}

// LIS O(n log n) with patience sorting: tails[i] = smallest tail of an increasing subsequence of length i+1
int lengthOfLIS(vector<int>& a) {
    vector<int> tails;
    for (int x : a) {
        auto it = lower_bound(tails.begin(), tails.end(), x);   // first tail >= x
        if (it == tails.end()) tails.push_back(x);              // extends the longest
        else *it = x;                                           // improves an existing length
    }
    return tails.size();                                        // length only; tails is NOT the subsequence
}

// Decode Ways
int numDecodings(string s) {
    int n = s.size();
    if (n == 0 || s[0] == '0') return 0;
    vector<int> dp(n + 1, 0); dp[0] = 1; dp[1] = 1;        // dp[i] = ways to decode first i chars
    for (int i = 2; i <= n; i++) {
        if (s[i-1] != '0') dp[i] += dp[i-1];               // last char alone (1-9)
        int two = stoi(s.substr(i - 2, 2));
        if (two >= 10 && two <= 26) dp[i] += dp[i-2];      // last two chars (10-26)
    }
    return dp[n];
}

// Word Break
bool wordBreak(string s, vector<string>& dict) {
    unordered_set<string> set(dict.begin(), dict.end());
    int n = s.size(); vector<bool> dp(n + 1, false); dp[0] = true;   // dp[i]: first i chars can be segmented
    for (int i = 1; i <= n; i++)
        for (int j = 0; j < i; j++)
            if (dp[j] && set.count(s.substr(j, i - j))) { dp[i] = true; break; }
    return dp[n];
}

// Max Product Subarray: a negative flips max and min
int maxProduct(vector<int>& a) {
    int mx = a[0], mn = a[0], ans = a[0];
    for (int i = 1; i < (int)a.size(); i++) {
        if (a[i] < 0) swap(mx, mn);
        mx = max(a[i], mx * a[i]);
        mn = min(a[i], mn * a[i]);
        ans = max(ans, mx);
    }
    return ans;
}

// Expand around centre: Longest Palindromic Substring
string longestPalindrome(string s) {
    int bestL = 0, bestLen = 1, n = s.size();
    auto expand = [&](int l, int r) {
        while (l >= 0 && r < n && s[l] == s[r]) { l--; r++; }
        if (r - l - 1 > bestLen) { bestLen = r - l - 1; bestL = l + 1; }
    };
    for (int i = 0; i < n; i++) { expand(i, i); expand(i, i + 1); }   // odd and even centres
    return s.substr(bestL, bestLen);
}
```

### 6. Worked dry runs

**House Robber** `[2,7,9,3,1]`: start (p2,p1)=(0,0). x=2: cur=max(0,0+2)=2 → (0,2). x=7: max(2,0+7)=7 → (2,7). x=9: max(7,2+9)=11 → (7,11). x=3: max(11,7+3)=11 → (11,11). x=1: max(11,11+1)=12 → (11,12). Answer 12 (2+9+1).

**Coin Change** coins `[1,2,5]`, amount 7: dp[0]=0; dp[1]=1; dp[2]=1; dp[3]=min(dp[2]+1, dp[1]+1)=2; dp[4]=2; dp[5]=1; dp[6]=min(dp[5]+1, dp[4]+1, dp[1]+1)=2; dp[7]=min(dp[6]+1, dp[5]+1, dp[2]+1)=2. Answer 2 (5+2).

**LIS tails** on `[10,9,2,5,3,7]`: 10 → [10]; 9 replaces 10 → [9]; 2 → [2]; 5 → [2,5]; 3 replaces 5 → [2,3]; 7 → [2,3,7]. Length 3.

### 7. Time and space complexity

* The number of distinct states times the work per state. House Robber: n states × O(1) = O(n) (O(1) space with rolling variables).
* Coin Change: `amount` states × `#coins` transitions = **O(amount · coins)**, O(amount) space.
* Subset sum: O(n · target).
* LIS naive: n states × n transitions = O(n²); patience sorting: n × binary search = O(n log n).
* Word Break: O(n²) substring checks (× O(L) hashing for substring creation).
* Memoization without the cache would be exponential; with it, each state is solved once → states × transitions.

### 8. Common mistakes, edge cases, debugging

* Vague state definition ("dp[i] is the answer…" for what, exactly?). Write the sentence first.
* Wrong base cases (`dp[0]`), off-by-one between "first i characters" and "index i".
* Using `INT_MAX` as infinity then adding 1 → overflow; use `amount + 1`.
* Knapsack loop direction wrong (0/1 backward, unbounded forward).
* LIS patience array is not the actual subsequence.
* Decode Ways: strings with `'0'` ("06", "100").
* Greedy instead of DP (Coin Change with `{1,3,4}` amount 6: greedy gives 4+1+1=3 coins, optimum 3+3=2).
* Edge cases: empty input, single element, amount 0, impossible cases.
* Debug: print the entire `dp` array after each outer iteration and verify against a hand computation.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | Easy | Fibonacci-style recurrence | Smallest recurrence. | **Core** (Day 18) |
| ☐ | [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) | Easy | Min-cost linear DP | Recurrence with costs. | **Core** (Day 18) |
| ☐ | [House Robber](https://leetcode.com/problems/house-robber/) | Medium | Take/skip DP | Canonical take-or-skip. | **Core** (Day 18) |
| ☐ | [House Robber II](https://leetcode.com/problems/house-robber-ii/) | Medium | Circular array split | Reduce a circle to two lines. | **Core** (Day 18) |
| ☐ | [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/) | Medium | Expand around center | Alternative to DP table. | **Core** (Day 19) |
| ☐ | [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings/) | Medium | Expand around center (count) | Same technique, counting. | **Core** (Day 19) |
| ☐ | [Decode Ways](https://leetcode.com/problems/decode-ways/) | Medium | Linear DP with validity checks | Combines Fibonacci-like with constraints. | **Core** (Day 19) |
| ☐ | [Coin Change](https://leetcode.com/problems/coin-change/) | Medium | Unbounded knapsack (min) | The canonical DP-on-amount. | **Core** (Day 19) |
| ☐ | [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/) | Medium | Track min and max | State needs two values. | **Core** (Day 19) |
| ☐ | [Word Break](https://leetcode.com/problems/word-break/) | Medium | DP over prefixes | Segmentation DP. | **Core** (Day 20) |
| ☐ | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) | Medium | O(n^2) DP / O(n log n) patience | Two solutions to compare. | **Core** (Day 20) |
| ☐ | [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) | Medium | 0/1 knapsack boolean | Subset-sum DP. | **Core** (Day 20) |
| ☐ | [Fibonacci Number](https://leetcode.com/problems/fibonacci-number/) | Easy | Memo / rolling variables | Cleanest memoization demo. | Optional (Day 19) |
| ☐ | [Delete and Earn](https://leetcode.com/problems/delete-and-earn/) | Medium | Reduces to House Robber | Recognition via reduction. | Optional (Day 19) |
| ☐ | [Perfect Squares](https://leetcode.com/problems/perfect-squares/) | Medium | Unbounded knapsack | Coin Change in disguise. | Optional (Day 19) |
| ☐ | [Longest String Chain](https://leetcode.com/problems/longest-string-chain/) | Medium | LIS-style DP on sorted words | LIS pattern in a new domain. | Optional (Day 20) |


---

## Topic 14: Dynamic Programming 2D

### 1. Core concepts

2D DP uses a **two-index state** `dp[i][j]`. Typical meanings:
* `i, j` = positions in a **grid** (paths, minimum cost).
* `i, j` = **prefix lengths of two strings/arrays** (LCS, edit distance): "answer for the first `i` characters of `s` and first `j` of `t`".
* `i` = item index, `j` = capacity/target (knapsack).
* `i, j` = **interval endpoints** (interval DP, e.g. Burst Balloons): "best for the sub-range `[i, j]`".
* `i` = day, `j` = **state** (holding / not holding / cooldown): a **state machine**.

All the rules from 1D still apply (state, recurrence, base, order, answer). The new skill is picking the **two dimensions** and the **fill order** (row by row; or by increasing interval length).

### 2. When to use it (clues)

* Two strings/sequences are compared, aligned, or transformed: "longest common …", "minimum operations to convert", "interleave", "match with pattern".
* A grid with moves right/down: "number of paths", "minimum path sum".
* "subset/target with each item once", with two parameters (index, remaining).
* "you may choose any order of operations on a range" → interval DP.
* Stock problems with constraints (cooldown, at most k transactions) → state machine.
* n, m ≤ ~1000-5000 (n·m ≤ ~10⁷).

### 3. Common patterns

| Pattern | Recurrence idea | Example |
|---|---|---|
| Grid DP | `dp[r][c] = dp[r-1][c] + dp[r][c-1]` | Unique Paths, Min Path Sum |
| Two-string, match/skip | equal → `dp[i-1][j-1] + 1`; else max of dropping a char from either | LCS, Distinct Subsequences |
| Two-string, edit | `1 + min(insert, delete, replace)` | Edit Distance |
| Two-pointer-into-two-strings state | `dp[i][j]` = can `s1[:i]`, `s2[:j]` build `s3[:i+j]` | Interleaving String |
| Counting knapsack | order loops carefully | Coin Change II, Target Sum |
| Memoized DFS on a grid (DAG) | longest path from a cell = 1 + best neighbor | Longest Increasing Path |
| Interval DP | pick the **last** action in `[i, j]`, split into independent halves | Burst Balloons |
| Pattern matching | transitions for `.` and `*` | Regular Expression Matching |
| State machine | `hold[i]`, `sold[i]`, `rest[i]` | Stock with Cooldown |

**How to pick the dimensions:** list what you must remember to continue. Two strings → one index in each. A grid → row and column. If a third thing matters (remaining transactions), add a dimension.

### 4. Problem-solving framework (worked: Longest Common Subsequence)

*Prompt*: length of the longest subsequence (order kept, not necessarily contiguous) common to two strings.

1. **Brute force**: generate all 2^n subsequences of one string and test each in the other: O(2ⁿ · m).
2. **Recursion**: `f(i, j)` = LCS of `s[i:]` and `t[j:]`. If `s[i] == t[j]`, take it: `1 + f(i+1, j+1)`. Else try skipping one: `max(f(i+1, j), f(i, j+1))`. Repeated `(i,j)` pairs → memoize.
3. **Tabulation**: `dp[i][j]` for prefixes of lengths i and j; `dp[0][*] = dp[*][0] = 0`.
4. O(n·m) time and space; space can drop to O(min(n,m)) by keeping two rows.

### 5. C++ templates

```cpp
// Unique Paths
int uniquePaths(int m, int n) {
    vector<int> dp(n, 1);                          // first row: only one way to reach each cell
    for (int r = 1; r < m; r++)
        for (int c = 1; c < n; c++)
            dp[c] += dp[c - 1];                    // dp[c] (from above) + dp[c-1] (from left)
    return dp[n - 1];
}

// LCS
int longestCommonSubsequence(string a, string b) {
    int n = a.size(), m = b.size();
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));   // row/col 0 = empty prefix
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            if (a[i-1] == b[j-1]) dp[i][j] = dp[i-1][j-1] + 1;               // characters match → extend
            else dp[i][j] = max(dp[i-1][j], dp[i][j-1]);                      // drop one char
    return dp[n][m];
}

// Edit Distance
int minDistance(string a, string b) {
    int n = a.size(), m = b.size();
    vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    for (int i = 0; i <= n; i++) dp[i][0] = i;     // delete all i characters
    for (int j = 0; j <= m; j++) dp[0][j] = j;     // insert all j characters
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++)
            if (a[i-1] == b[j-1]) dp[i][j] = dp[i-1][j-1];
            else dp[i][j] = 1 + min({dp[i-1][j],      // delete a[i-1]
                                     dp[i][j-1],      // insert b[j-1]
                                     dp[i-1][j-1]});  // replace
    return dp[n][m];
}

// Coin Change II (count combinations): coins OUTER, amounts INNER
int change(int amount, vector<int>& coins) {
    vector<unsigned long long> dp(amount + 1, 0); dp[0] = 1;   // one way to make 0: use nothing
    for (int c : coins)
        for (int x = c; x <= amount; x++) dp[x] += dp[x - c];   // coin order is fixed → no permutation double count
    return (int)dp[amount];
}

// Target Sum: reduce to subset sum: P - N = target, P + N = total → P = (total+target)/2
int findTargetSumWays(vector<int>& a, int target) {
    int total = accumulate(a.begin(), a.end(), 0);
    if (abs(target) > total || (total + target) % 2) return 0;
    int s = (total + target) / 2;
    vector<int> dp(s + 1, 0); dp[0] = 1;
    for (int x : a) for (int j = s; j >= x; j--) dp[j] += dp[j - x];    // 0/1 → downward
    return dp[s];
}

// Longest Increasing Path in a Matrix: memoized DFS
int longestIncreasingPath(vector<vector<int>>& g) {
    int R = g.size(), C = g[0].size();
    vector<vector<int>> memo(R, vector<int>(C, 0));
    int dr[4] = {1,-1,0,0}, dc[4] = {0,0,1,-1};
    function<int(int,int)> dfs = [&](int r, int c) {
        if (memo[r][c]) return memo[r][c];
        int best = 1;
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nc >= 0 && nr < R && nc < C && g[nr][nc] > g[r][c])   // strictly increasing → no cycles
                best = max(best, 1 + dfs(nr, nc));
        }
        return memo[r][c] = best;
    };
    int ans = 0;
    for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) ans = max(ans, dfs(r, c));
    return ans;
}

// Burst Balloons: interval DP; k = the LAST balloon burst in (i, j)
int maxCoins(vector<int>& nums) {
    vector<int> a = {1}; for (int x : nums) a.push_back(x); a.push_back(1);   // virtual boundary balloons
    int n = a.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));          // dp[i][j] = best coins bursting everything strictly between i and j
    for (int len = 2; len < n; len++)                       // interval length by increasing size
        for (int i = 0; i + len < n; i++) {
            int j = i + len;
            for (int k = i + 1; k < j; k++)                 // k is burst last, so a[i] and a[j] are its neighbours
                dp[i][j] = max(dp[i][j], dp[i][k] + dp[k][j] + a[i] * a[k] * a[j]);
        }
    return dp[0][n - 1];
}

// Stock with Cooldown: state machine
int maxProfit(vector<int>& p) {
    int hold = INT_MIN / 2, sold = 0, rest = 0;            // hold: owning stock; sold: just sold today; rest: free to buy
    for (int x : p) {
        int prevSold = sold;
        sold = hold + x;                                   // sell today
        hold = max(hold, rest - x);                        // keep holding, or buy (from rest)
        rest = max(rest, prevSold);                        // stay resting, or come off cooldown
    }
    return max(sold, rest);
}

// Interleaving String
bool isInterleave(string a, string b, string c) {
    int n = a.size(), m = b.size();
    if (n + m != (int)c.size()) return false;
    vector<vector<bool>> dp(n + 1, vector<bool>(m + 1, false)); dp[0][0] = true;
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= m; j++) {
            if (i > 0 && dp[i-1][j] && a[i-1] == c[i+j-1]) dp[i][j] = true;   // last char came from a
            if (j > 0 && dp[i][j-1] && b[j-1] == c[i+j-1]) dp[i][j] = true;   // or from b
        }
    return dp[n][m];
}

// Regular Expression Matching ('.' any char, '*' zero or more of previous)
bool isMatch(string s, string p) {
    int n = s.size(), m = p.size();
    vector<vector<bool>> dp(n + 1, vector<bool>(m + 1, false)); dp[0][0] = true;
    for (int j = 2; j <= m; j++) if (p[j-1] == '*') dp[0][j] = dp[0][j-2];    // "a*b*" can match empty
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) {
            if (p[j-1] == '*') {
                dp[i][j] = dp[i][j-2];                                          // zero copies of p[j-2]
                if (p[j-2] == '.' || p[j-2] == s[i-1]) dp[i][j] = dp[i][j] || dp[i-1][j];   // one more copy
            } else if (p[j-1] == '.' || p[j-1] == s[i-1]) dp[i][j] = dp[i-1][j-1];
        }
    return dp[n][m];
}

// Distinct Subsequences: number of ways s contains t
int numDistinct(string s, string t) {
    int n = s.size(), m = t.size();
    vector<vector<unsigned long long>> dp(n + 1, vector<unsigned long long>(m + 1, 0));
    for (int i = 0; i <= n; i++) dp[i][0] = 1;              // empty t is a subsequence once
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= m; j++) {
            dp[i][j] = dp[i-1][j];                           // skip s[i-1]
            if (s[i-1] == t[j-1]) dp[i][j] += dp[i-1][j-1];  // or use it to match t[j-1]
        }
    return (int)dp[n][m];
}
```

### 6. Worked dry runs

**LCS** of `"abc"` and `"ac"`:

|   | "" | a | c |
|---|---|---|---|
| "" | 0 | 0 | 0 |
| a | 0 | 1 | 1 |
| b | 0 | 1 | 1 |
| c | 0 | 1 | 2 |

`dp[1][1]`: a=a → 1. `dp[1][2]`: a≠c → max(0,1)=1. `dp[2][*]`: b matches nothing → copy. `dp[3][2]`: c=c → `dp[2][1]+1 = 2`. Answer 2 (`"ac"`).

**Edit Distance** `"ab" → "b"`: dp[0][*] = 0,1; dp[1][0]=1, dp[2][0]=2. dp[1][1]: a≠b → 1+min(dp[0][1]=1, dp[1][0]=1, dp[0][0]=0) = 1. dp[2][1]: b=b → dp[1][0] = 1. Answer 1 (delete `a`).

**Burst Balloons** `[3,1,5]` → `a = [1,3,1,5,1]` (indices 0..4). Length-2 intervals: `dp[0][2]=1·3·1=3`, `dp[1][3]=3·1·5=15`, `dp[2][4]=1·5·1=5`. Length 3: `dp[0][3]` = max(k=1: `0+15+1·3·5=30`, k=2: `3+0+1·1·5=8`) = 30; `dp[1][4]` = max(k=2: `0+5+3·1·1=8`, k=3: `15+0+3·5·1=30`) = 30. Length 4: `dp[0][4]` = max(k=1: `0+30+1·3·1=33`, k=2: `3+5+1·1·1=9`, k=3: `30+0+1·5·1=35`) = **35** (balloon `5` is burst last).

### 7. Time and space complexity

* **States × transitions.** LCS/Edit/Interleaving/Regex: n·m states, O(1) each → **O(nm)** time and space (O(m) with rolling rows when only the previous row is needed).
* Grid DP: O(R·C).
* Knapsack-style: O(n · target).
* Burst Balloons (interval DP): O(n²) states × O(n) split points = **O(n³)**.
* Longest Increasing Path: each cell computed once (memo) with 4 neighbors → O(R·C).

### 8. Common mistakes, edge cases, debugging

* Index confusion: `dp[i][j]` uses the first `i` characters → character is `a[i-1]`.
* Forgetting base rows/columns (empty-string cases).
* Coin Change II: swapping the loops counts permutations, not combinations.
* Burst Balloons: thinking "which balloon first" (neighbours change); think "which last".
* Regex: handling `*` at the start (invalid by constraints) and the "zero copies" transition.
* Overflow in counting DPs (Distinct Subsequences, Coin Change II): use `unsigned long long`/`long long` when the problem guarantees fit in 32-bit but intermediate counts may not.
* Memoized DFS without a "visited/memo" check → exponential.
* Edge cases: empty strings, 1×1 grids, obstacles in the start cell, target not reachable.
* Debug: print the table, compare against a hand-filled 3×3 version.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Unique Paths](https://leetcode.com/problems/unique-paths/) | Medium | Grid DP | Simplest 2D table. | **Core** (Day 20) |
| ☐ | [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) | Medium | Two-string DP | The template for all two-string DP. | **Core** (Day 20) |
| ☐ | [Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) | Medium | State-machine DP | States instead of indices. | **Core** (Day 21) |
| ☐ | [Coin Change II](https://leetcode.com/problems/coin-change-ii/) | Medium | Unbounded knapsack (count) | Counting combinations, loop order matters. | **Core** (Day 21) |
| ☐ | [Target Sum](https://leetcode.com/problems/target-sum/) | Medium | 0/1 knapsack with sign choices | Reduce to subset sum. | **Core** (Day 21) |
| ☐ | [Interleaving String](https://leetcode.com/problems/interleaving-string/) | Medium | 2D boolean DP | Two pointers into two strings as state. | **Core** (Day 21) |
| ☐ | [Longest Increasing Path in a Matrix](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/) | Hard | DFS + memoization on grid | Memoized DFS on a DAG. | **Core** (Day 22) |
| ☐ | [Distinct Subsequences](https://leetcode.com/problems/distinct-subsequences/) | Hard | Two-string counting DP | Counting variant of LCS style. | **Core** (Day 21) |
| ☐ | [Edit Distance](https://leetcode.com/problems/edit-distance/) | Medium | Two-string DP with 3 operations | Classic. | **Core** (Day 21) |
| ☐ | [Burst Balloons](https://leetcode.com/problems/burst-balloons/) | Hard | Interval DP | Think "last" not "first". | **Core** (Day 22) |
| ☐ | [Regular Expression Matching](https://leetcode.com/problems/regular-expression-matching/) | Hard | Two-string DP with '*' | Capstone for string DP. | **Core** (Day 22) |
| ☐ | [Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/) | Medium | Grid DP (min) | Variation on Unique Paths. | Optional (Day 20) |
| ☐ | [Unique Paths II](https://leetcode.com/problems/unique-paths-ii/) | Medium | Grid DP with obstacles | Boundary conditions practice. | Optional (Day 21) |
| ☐ | [Maximal Square](https://leetcode.com/problems/maximal-square/) | Medium | Grid DP with min of neighbors | Non-obvious recurrence. | Optional (Day 21) |
| ☐ | [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/) | Medium | LCS with reversed string / interval DP | Recognize LCS hidden. | Optional (Day 26) |
| ☐ | [Delete Operation for Two Strings](https://leetcode.com/problems/delete-operation-for-two-strings/) | Medium | LCS-derived | Answer = lengths minus 2*LCS. | Optional (Day 26) |


---

## Topic 15: Greedy

### 1. Core concepts

A **greedy algorithm** builds a solution by repeatedly making the choice that looks best *right now* and never reconsidering. It is fast (often O(n) or O(n log n)) and simple, but it is only correct when the problem has the **greedy-choice property**: some optimal solution contains the locally best choice. You must **argue** this, not hope.

The standard proof tool is the **exchange argument**: take any optimal solution that doesn't use your greedy choice, swap in the greedy choice, and show the result is no worse. Another is **"stays ahead"**: show that after each step, the greedy solution is at least as good as any other.

Typical enablers: **sorting** by the right key first, a **running summary** (best reach, current surplus), or a **heap**.

### 2. When to use it (clues)

* "minimum number of …" / "maximum number of …" where choices don't seem to interact badly.
* Intervals/scheduling: "maximum meetings", "minimum removals".
* "can you reach the end?" with jump lengths.
* "partition so that each piece …" with last-occurrence info.
* After sorting, a simple rule seems to work. Always test it against a tiny counter-example.

**Warning signs it's NOT greedy:** choices affect later feasibility in complex ways, or the problem asks for counts of ways → DP. If your greedy fails on a size-3 example, switch to DP.

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| Running best / reset | keep a running total; drop it when it hurts | Maximum Subarray (Kadane), Gas Station |
| Furthest reach | track the farthest index reachable | Jump Game |
| BFS-window greedy | farthest reach per "jump level" | Jump Game II |
| Sort + match | pair smallest with smallest that fits | Assign Cookies, Boats, Hand of Straights |
| Sort by end time | pick the interval that frees the resource earliest | Non-overlapping Intervals, Arrows |
| Last-occurrence partitioning | extend the current piece to the farthest last-occurrence | Partition Labels |
| Two passes (left, right) | satisfy left constraints, then right constraints | Candy |
| Track a range of possibilities | keep `[lo, hi]` of open-parenthesis counts | Valid Parenthesis String |
| Filtering | discard items that can't help, then check | Merge Triplets |

**Greedy vs DP quick test:** write the greedy rule, then try a few random small cases against brute force. If it ever fails, it's DP.

### 4. Problem-solving framework (worked: Jump Game)

*Prompt*: `a[i]` = max jump length from `i`. Can you reach the last index?

1. **Brute force**: DFS/recursion over every jump length: exponential; memoized DP: O(n²).
2. **Insight**: all that matters at each index is the **furthest index reachable so far**. If the current index exceeds that, you are stuck.
3. **Greedy scan**: `reach = max(reach, i + a[i])` for each `i ≤ reach`.
4. O(n) time, O(1) space.

*Why it's correct*: every index ≤ `reach` is reachable (you can stop earlier in any jump), so tracking the max extent is a complete summary of the state.

### 5. C++ templates

```cpp
// Maximum Subarray (Kadane): best sum ending here = max(start fresh, extend)
int maxSubArray(vector<int>& a) {
    int cur = a[0], best = a[0];
    for (int i = 1; i < (int)a.size(); i++) {
        cur = max(a[i], cur + a[i]);          // a negative running sum is dead weight: restart
        best = max(best, cur);
    }
    return best;
}

// Jump Game
bool canJump(vector<int>& a) {
    int reach = 0;
    for (int i = 0; i < (int)a.size(); i++) {
        if (i > reach) return false;           // can't even get here
        reach = max(reach, i + a[i]);
    }
    return true;
}

// Jump Game II: minimum jumps, BFS levels without a queue
int jump(vector<int>& a) {
    int jumps = 0, curEnd = 0, farthest = 0;
    for (int i = 0; i + 1 < (int)a.size(); i++) {      // no need to jump from the last index
        farthest = max(farthest, i + a[i]);
        if (i == curEnd) { jumps++; curEnd = farthest; }   // finished this level → must jump
    }
    return jumps;
}

// Gas Station: if total gas >= total cost a solution exists; the start is after the last failure
int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
    int total = 0, tank = 0, start = 0;
    for (int i = 0; i < (int)gas.size(); i++) {
        int d = gas[i] - cost[i];
        total += d; tank += d;
        if (tank < 0) { start = i + 1; tank = 0; }     // can't pass i from any start in [start, i] → try i+1
    }
    return total >= 0 ? start : -1;
}

// Partition Labels
vector<int> partitionLabels(string s) {
    int last[26];
    for (int i = 0; i < (int)s.size(); i++) last[s[i]-'a'] = i;
    vector<int> res; int start = 0, end = 0;
    for (int i = 0; i < (int)s.size(); i++) {
        end = max(end, last[s[i]-'a']);                // this piece must reach at least here
        if (i == end) { res.push_back(end - start + 1); start = i + 1; }
    }
    return res;
}

// Hand of Straights: always begin with the smallest card
bool isNStraightHand(vector<int>& hand, int g) {
    if (hand.size() % g) return false;
    map<int,int> cnt; for (int x : hand) cnt[x]++;
    for (auto& [card, c] : cnt) {
        if (c == 0) continue;
        for (int k = 0; k < g; k++) {                  // need card, card+1, ... card+g-1, c times each
            if (cnt[card + k] < c) return false;
            cnt[card + k] -= c;
        }
    }
    return true;
}

// Valid Parenthesis String: track range [lo, hi] of possible open counts
bool checkValidString(string s) {
    int lo = 0, hi = 0;
    for (char c : s) {
        if (c == '(') { lo++; hi++; }
        else if (c == ')') { lo--; hi--; }
        else { lo--; hi++; }                           // '*' can be ')', '(' or empty
        if (hi < 0) return false;                      // too many ')' even in the best case
        lo = max(lo, 0);                               // can't have negative open count
    }
    return lo == 0;
}

// Merge Triplets: keep only triplets that never exceed the target; check each coordinate is hit
bool mergeTriplets(vector<vector<int>>& t, vector<int>& target) {
    bool got[3] = {false, false, false};
    for (auto& x : t) {
        if (x[0] > target[0] || x[1] > target[1] || x[2] > target[2]) continue;   // would overshoot → unusable
        for (int k = 0; k < 3; k++) if (x[k] == target[k]) got[k] = true;
    }
    return got[0] && got[1] && got[2];
}
```

### 6. Worked dry runs

**Jump Game** `[2,3,1,1,4]`: i=0: reach=2. i=1: reach=4 (1+3). i=2: reach 4. i=3: reach 4. i=4 ≤ 4 → true. For `[3,2,1,0,4]`: reach stays 3; at i=4 > 3 → false.

**Jump Game II** `[2,3,1,1,4]`: i=0: farthest=2, i==curEnd(0) → jumps=1, curEnd=2. i=1: farthest=4. i=2: farthest=4, i==curEnd → jumps=2, curEnd=4. i=3: loop continues (i+1<5): farthest=4; ends. Answer 2.

**Gas Station**, gas `[1,2,3,4,5]`, cost `[3,4,5,1,2]`: diffs `[-2,-2,-2,3,3]`. i=0: tank −2 → start=1, tank=0. i=1: −2 → start=2. i=2: −2 → start=3. i=3: tank=3. i=4: tank=6. total = 0 ≥ 0 → start 3.

**Kadane** `[-2,1,-3,4,-1,2,1,-5,4]`: cur: −2, 1, −2, 4, 3, 5, 6, 1, 5; best 6 (`[4,-1,2,1]`).

### 7. Time and space complexity

* Single-pass greedy (Kadane, Jump Game, Gas Station, Partition Labels): **O(n) time, O(1) space** (O(alphabet) for last-occurrence).
* Sorting-based greedy: **O(n log n)** dominated by the sort; the scan after is O(n).
* Hand of Straights with `map`: O(n log n).
* Greedy is efficient *because* each decision is final: no branching, no table, no recursion.

### 8. Common mistakes, edge cases, debugging

* Assuming greedy without testing a counter-example (Coin Change with arbitrary coins is the classic trap).
* Sorting by the wrong key (start time vs end time for interval scheduling).
* Kadane with all-negative arrays: initialize with `a[0]`, not 0.
* Gas Station: resetting `start` but forgetting the global `total` check.
* Jump Game II: iterating up to the last index (can add an unnecessary jump).
* Off-by-one in Partition Labels (`end - start + 1`).
* Edge cases: single element, all negative, zeros that block progress, g = 1 in Hand of Straights.
* Debug: compare against a brute-force/DP solution on small random inputs (stress test).

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) | Medium | Kadane's algorithm | Greedy "drop the negative prefix". | **Core** (Day 22) |
| ☐ | [Jump Game](https://leetcode.com/problems/jump-game/) | Medium | Furthest reachable | Greedy reach. | **Core** (Day 22) |
| ☐ | [Jump Game II](https://leetcode.com/problems/jump-game-ii/) | Medium | BFS-by-levels greedy | Greedy windows. | **Core** (Day 22) |
| ☐ | [Gas Station](https://leetcode.com/problems/gas-station/) | Medium | Running surplus / reset start | Proof-driven greedy. | **Core** (Day 23) |
| ☐ | [Hand of Straights](https://leetcode.com/problems/hand-of-straights/) | Medium | Greedy with ordered counts | Always start from smallest. | **Core** (Day 23) |
| ☐ | [Merge Triplets to Form Target Triplet](https://leetcode.com/problems/merge-triplets-to-form-target-triplet/) | Medium | Filter then check | Greedy as filtering. | **Core** (Day 23) |
| ☐ | [Partition Labels](https://leetcode.com/problems/partition-labels/) | Medium | Last occurrence greedy | Interval-like greedy. | **Core** (Day 23) |
| ☐ | [Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/) | Medium | Range of possible open counts | Track a range instead of choosing. | **Core** (Day 23) |
| ☐ | [Assign Cookies](https://leetcode.com/problems/assign-cookies/) | Easy | Sort + greedy match | Cleanest exchange argument. | Optional (Day 23) |
| ☐ | [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/) | Medium | Sum of positive gains | Contrast with DP solution. | Optional (Day 23) |
| ☐ | [Candy](https://leetcode.com/problems/candy/) | Hard | Two-pass greedy | Satisfying constraints from both directions. | Optional (Day 26) |
| ☐ | [Boats to Save People](https://leetcode.com/problems/boats-to-save-people/) | Medium | Sort + two pointers greedy | Greedy and two pointers combined. | Optional (Day 26) |


---

## Topic 16: Intervals

### 1. Core concepts

An **interval** is a pair `[start, end]`. Two intervals `[a, b]` and `[c, d]` **overlap** when `a < d` and `c < b` (for half-open intuition: the later one starts before the earlier one ends). Whether touching endpoints (`b == c`) count as overlap depends on the problem; always check the statement.

Three power moves:
1. **Sort** by start time (to merge/insert) or by end time (to pick the maximum number of non-overlapping intervals).
2. **Sweep line**: turn each interval into two events (+1 at start, −1 at end), sort the events, and track the running count = "how many overlap right now".
3. **Heap of end times**: to know when the earliest-finishing active interval frees up (Meeting Rooms II).

### 2. When to use it (clues)

* "intervals", "meetings", "schedule", "calendar", "ranges", "bookings".
* "merge overlapping", "insert", "minimum removals so none overlap".
* "minimum rooms / maximum simultaneous".
* "for each query point/value, find the smallest interval containing it" → offline processing (sort queries, heap).
* Brute force compares every pair (O(n²)).

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| Sort by start + merge | extend the last merged end if next start ≤ it | Merge Intervals |
| Linear scan (already sorted) | before / overlapping / after phases | Insert Interval |
| Sort by **end** + greedy keep | keep the one that ends earliest | Non-overlapping Intervals, Min Arrows |
| Sweep line / difference array | +1 at start, −1 at end | Meeting Rooms II, Car Pooling |
| Min-heap of end times | reuse the room that frees first | Meeting Rooms II |
| Two pointers over two sorted lists | advance the one that ends first | Interval List Intersections |
| Offline queries + heap | sort queries ascending, add intervals whose start ≤ q, pop expired | Minimum Interval for Queries |

**Sort by start vs sort by end:** *merging* needs start order (you extend the current block). *Maximizing how many you can keep* needs end order (finishing earliest leaves the most room).

### 4. Problem-solving framework (worked: Merge Intervals)

1. **Brute force**: repeatedly find any overlapping pair and merge until none remain: O(n²) or worse.
2. **Insight**: once sorted by start, any interval can only overlap with the *latest merged block*, not earlier ones.
3. **Algorithm**: sort; for each interval, if `start <= last.end` extend `last.end = max(last.end, end)`, else start a new block.
4. O(n log n) for the sort.

### 5. C++ templates

```cpp
// Merge Intervals
vector<vector<int>> merge(vector<vector<int>>& iv) {
    sort(iv.begin(), iv.end());                         // vectors compare lexicographically → by start, then end
    vector<vector<int>> res;
    for (auto& cur : iv) {
        if (res.empty() || res.back()[1] < cur[0]) res.push_back(cur);   // gap: new block
        else res.back()[1] = max(res.back()[1], cur[1]);                 // overlap: extend
    }
    return res;
}

// Insert Interval (input already sorted & disjoint): three phases
vector<vector<int>> insert(vector<vector<int>>& iv, vector<int> nw) {
    vector<vector<int>> res; int i = 0, n = iv.size();
    while (i < n && iv[i][1] < nw[0]) res.push_back(iv[i++]);            // entirely before nw
    while (i < n && iv[i][0] <= nw[1]) {                                  // overlapping nw: absorb
        nw[0] = min(nw[0], iv[i][0]); nw[1] = max(nw[1], iv[i][1]); i++;
    }
    res.push_back(nw);
    while (i < n) res.push_back(iv[i++]);                                // entirely after
    return res;
}

// Non-overlapping Intervals: minimum removals = n - (max kept)
int eraseOverlapIntervals(vector<vector<int>>& iv) {
    sort(iv.begin(), iv.end(), [](auto& a, auto& b){ return a[1] < b[1]; });   // by END
    int kept = 0, lastEnd = INT_MIN;
    for (auto& x : iv)
        if (x[0] >= lastEnd) { kept++; lastEnd = x[1]; }    // compatible with the last kept interval
    return iv.size() - kept;
}

// Meeting Rooms (can attend all?)
bool canAttendMeetings(vector<vector<int>>& iv) {
    sort(iv.begin(), iv.end());
    for (int i = 1; i < (int)iv.size(); i++) if (iv[i][0] < iv[i-1][1]) return false;   // < : touching is fine
    return true;
}

// Meeting Rooms II: sweep line with two sorted arrays
int minMeetingRooms(vector<vector<int>>& iv) {
    vector<int> st, en;
    for (auto& x : iv) { st.push_back(x[0]); en.push_back(x[1]); }
    sort(st.begin(), st.end()); sort(en.begin(), en.end());
    int rooms = 0, best = 0, j = 0;
    for (int i = 0; i < (int)st.size(); i++) {
        if (st[i] < en[j]) rooms++;                         // a meeting starts before the earliest end → need another room
        else j++;                                            // a room freed up → reuse it
        best = max(best, rooms);
    }
    return best;
}
// Heap version: min-heap of end times; for each meeting sorted by start, if heap.top() <= start pop; push end; answer = max heap size.

// Minimum Interval to Include Each Query
vector<int> minInterval(vector<vector<int>>& iv, vector<int>& queries) {
    sort(iv.begin(), iv.end());
    int q = queries.size();
    vector<int> order(q); iota(order.begin(), order.end(), 0);
    sort(order.begin(), order.end(), [&](int a, int b){ return queries[a] < queries[b]; });   // process queries ascending
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;   // (size, end) min-heap by size
    vector<int> res(q, -1); int i = 0;
    for (int idx : order) {
        int x = queries[idx];
        while (i < (int)iv.size() && iv[i][0] <= x) {       // intervals that started by x are candidates
            pq.push({iv[i][1] - iv[i][0] + 1, iv[i][1]}); i++;
        }
        while (!pq.empty() && pq.top().second < x) pq.pop(); // expired: ends before x (will also never help later queries)
        if (!pq.empty()) res[idx] = pq.top().first;          // smallest valid interval
    }
    return res;
}
```

### 6. Worked dry runs

**Merge** `[[1,3],[2,6],[8,10],[15,18]]`: res=[[1,3]]. [2,6]: 3 ≥ 2 overlap → [1,6]. [8,10]: 6 < 8 → new. [15,18]: 10 < 15 → new. Result `[[1,6],[8,10],[15,18]]`.

**Meeting Rooms II** `[[0,30],[5,10],[15,20]]`: st=[0,5,15], en=[10,20,30]. i=0: 0<10 → rooms 1. i=1: 5<10 → rooms 2 (best 2). i=2: 15<10? no → j=1 (a room freed), rooms stays 2. Answer 2.

**Non-overlapping** `[[1,2],[2,3],[3,4],[1,3]]`: sort by end → [1,2],[2,3],[1,3],[3,4]. keep [1,2]; [2,3] start 2 ≥ 2 keep; [1,3] start 1 < 3 skip; [3,4] 3 ≥ 3 keep. kept 3 → remove 1.

### 7. Time and space complexity

* Sorting dominates: **O(n log n)**; the scan afterwards is O(n). Space O(n) for output.
* Insert Interval: O(n) (already sorted).
* Meeting Rooms II: O(n log n) (sort) + O(n) sweep.
* Min Interval for queries: O((n + q) log(n + q)): sort intervals and queries; each interval is pushed and popped at most once from the heap.

### 8. Common mistakes, edge cases, debugging

* Wrong overlap test (`<` vs `<=`): read whether `[1,2]` and `[2,3]` conflict.
* Forgetting `max` when extending (`[1,10]` then `[2,3]` must not shrink the end).
* Sorting by start for the greedy-keep problem (needs end).
* Modifying the input vectors when the problem forbids it.
* Not using `long long` for large timestamps if sums are involved.
* Edge cases: empty input, single interval, identical intervals, nested intervals, touching endpoints.
* Debug: print the sorted list; draw the intervals on a number line.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Insert Interval](https://leetcode.com/problems/insert-interval/) | Medium | Linear scan: before/overlap/after | Three-phase merging. | **Core** (Day 23) |
| ☐ | [Merge Intervals](https://leetcode.com/problems/merge-intervals/) | Medium | Sort by start + merge | The base pattern. | **Core** (Day 23) |
| ☐ | [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) | Medium | Sort by end, greedy keep | Greedy by earliest end. | **Core** (Day 23) |
| ☐ | [Meeting Rooms](https://leetcode.com/problems/meeting-rooms/) 🔒 | Easy | Sort + adjacent overlap check | Overlap condition. (Premium on LeetCode) | **Core** (Day 24) |
| ☐ | [Meeting Rooms II](https://leetcode.com/problems/meeting-rooms-ii/) 🔒 | Medium | Sweep line / min-heap of end times | Counting max overlap. (Premium on LeetCode) | **Core** (Day 24) |
| ☐ | [Minimum Interval to Include Each Query](https://leetcode.com/problems/minimum-interval-to-include-each-query/) | Hard | Offline queries + heap | Sort queries, heap of candidates. | **Core** (Day 24) |
| ☐ | [Summary Ranges](https://leetcode.com/problems/summary-ranges/) | Easy | Consecutive grouping | Interval building from sorted ints. | Optional (Day 24) |
| ☐ | [Interval List Intersections](https://leetcode.com/problems/interval-list-intersections/) | Medium | Two pointers across lists | Merge-style intersection. | Optional (Day 26) |
| ☐ | [Car Pooling](https://leetcode.com/problems/car-pooling/) | Medium | Difference array / sweep | Sweep with +/- events. | Optional (Day 26) |
| ☐ | [Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/) | Medium | Sort by end greedy | Recognition: same as non-overlapping. | Optional (Day 26) |


---

## Topic 17: Math and Geometry

### 1. Core concepts

This topic is a grab-bag of **simulation, matrix manipulation, number properties and careful arithmetic**. The shared skills:

* **Matrix indexing**: cell `(r, c)`; rows `0..R-1`, columns `0..C-1`. Transpose swaps `(r,c)` with `(c,r)`. Rotating 90° clockwise = **transpose, then reverse each row**.
* **Boundary management** (spiral): four shrinking boundaries `top, bottom, left, right`.
* **In-place with markers**: reuse the first row/column as storage for flags to get O(1) extra space.
* **Digit arithmetic**: `x % 10` is the last digit, `x / 10` drops it. Carries propagate right-to-left.
* **Fast exponentiation** (binary exponentiation): `x^n` using the binary digits of `n`: square the base, multiply into the result when the bit is 1. O(log n) instead of O(n).
* **Cycle detection on a number sequence** (Happy Number): the sequence either reaches 1 or loops; detect with a set or fast/slow.
* **Coordinates and counting** (Detect Squares): an axis-aligned square is determined by one point and a diagonal opposite point; count matching corners with a hash map of point counts.
* **Overflow safety**: use `long long`, and handle `INT_MIN` (its absolute value doesn't fit in `int`).

### 2. When to use it (clues)

* "rotate / spiral / set zeroes / in place" with an `n × n` or `m × n` matrix.
* "without using extra space", "in place".
* "compute x^n", "multiply big numbers given as strings", "sum of digits squared".
* "number is too large / may overflow".
* Points, rectangles, squares on a plane with integer coordinates.
* Problems that look like they need cleverness but are really careful simulation.

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| Transpose plus reverse | rotate 90° clockwise | Rotate Image |
| Shrinking boundaries | walk top row, right col, bottom row, left col | Spiral Matrix (I, II) |
| First row/col as markers | O(1) space flags | Set Matrix Zeroes |
| Cycle detection | set or Floyd | Happy Number |
| Carry simulation | loop right-to-left | Plus One, Add Strings |
| Index arithmetic | digit i × digit j lands at `i+j+1` (and carries to `i+j`) | Multiply Strings |
| Fast power | halve the exponent, square the base | Pow(x, n) |
| Sieve | mark multiples of each prime | Count Primes |
| Hash of points | count points, enumerate a diagonal | Detect Squares |

### 4. Problem-solving framework (worked: Pow(x, n))

1. **Brute force**: multiply `x` by itself `n` times: O(n); `n` up to 2³¹ is far too slow.
2. **Insight**: `x^n = (x^(n/2))²` if `n` is even, `x · x^(n-1)` if odd. Each step halves `n`.
3. **Handle negatives**: `x^(-n) = 1 / x^n`. Convert `n` to `long long` first because `-INT_MIN` overflows `int`.
4. O(log n).

For matrix problems: first decide the *transformation on indices* on a 3×3 example drawn on paper; code comes after.

### 5. C++ templates

```cpp
// Rotate Image 90° clockwise, in place
void rotate(vector<vector<int>>& m) {
    int n = m.size();
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) swap(m[i][j], m[j][i]);   // transpose (only upper triangle)
    for (auto& row : m) reverse(row.begin(), row.end());          // reverse each row
}

// Spiral Matrix
vector<int> spiralOrder(vector<vector<int>>& m) {
    int top = 0, bot = m.size() - 1, left = 0, right = m[0].size() - 1;
    vector<int> res;
    while (top <= bot && left <= right) {
        for (int c = left; c <= right; c++) res.push_back(m[top][c]);   // → top row
        top++;
        for (int r = top; r <= bot; r++) res.push_back(m[r][right]);    // ↓ right column
        right--;
        if (top <= bot) { for (int c = right; c >= left; c--) res.push_back(m[bot][c]); bot--; }   // ← bottom row (if any left)
        if (left <= right) { for (int r = bot; r >= top; r--) res.push_back(m[r][left]); left++; } // ↑ left col (if any left)
    }
    return res;
}

// Set Matrix Zeroes with O(1) extra space
void setZeroes(vector<vector<int>>& m) {
    int R = m.size(), C = m[0].size();
    bool row0 = false, col0 = false;
    for (int c = 0; c < C; c++) if (m[0][c] == 0) row0 = true;
    for (int r = 0; r < R; r++) if (m[r][0] == 0) col0 = true;
    for (int r = 1; r < R; r++) for (int c = 1; c < C; c++)
        if (m[r][c] == 0) { m[r][0] = 0; m[0][c] = 0; }               // marker in first row/col
    for (int r = 1; r < R; r++) for (int c = 1; c < C; c++)
        if (m[r][0] == 0 || m[0][c] == 0) m[r][c] = 0;
    if (row0) for (int c = 0; c < C; c++) m[0][c] = 0;                // the marker row/col themselves, last
    if (col0) for (int r = 0; r < R; r++) m[r][0] = 0;
}

// Fast power
double myPow(double x, int n) {
    long long e = n;                         // promote: -INT_MIN would overflow int
    if (e < 0) { x = 1 / x; e = -e; }
    double result = 1;
    while (e > 0) {
        if (e & 1) result *= x;              // current binary digit is 1 → multiply it in
        x *= x;                              // square the base for the next binary digit
        e >>= 1;
    }
    return result;
}

// Happy Number (Floyd on digit-square sequence)
int next(int n) { int s = 0; while (n) { int d = n % 10; s += d * d; n /= 10; } return s; }
bool isHappy(int n) {
    int slow = n, fast = next(n);
    while (fast != 1 && slow != fast) { slow = next(slow); fast = next(next(fast)); }
    return fast == 1;
}

// Plus One
vector<int> plusOne(vector<int> d) {
    for (int i = (int)d.size() - 1; i >= 0; i--) {
        if (d[i] < 9) { d[i]++; return d; }   // no carry → done
        d[i] = 0;                              // 9 becomes 0, carry continues left
    }
    d.insert(d.begin(), 1);                    // all 9s: 999 → 1000
    return d;
}

// Multiply Strings
string multiply(string a, string b) {
    if (a == "0" || b == "0") return "0";
    int n = a.size(), m = b.size();
    vector<int> res(n + m, 0);                              // product has at most n+m digits
    for (int i = n - 1; i >= 0; i--)
        for (int j = m - 1; j >= 0; j--) {
            int mul = (a[i]-'0') * (b[j]-'0') + res[i + j + 1];   // add what is already in this slot
            res[i + j + 1] = mul % 10;                            // low digit stays here
            res[i + j] += mul / 10;                               // carry goes one slot left
        }
    string s; for (int x : res) if (!(s.empty() && x == 0)) s += char('0' + x);   // skip leading zeros
    return s;
}

// Detect Squares
class DetectSquares {
    map<pair<int,int>, int> cnt;
    vector<pair<int,int>> pts;
public:
    void add(vector<int> p) { cnt[{p[0], p[1]}]++; pts.push_back({p[0], p[1]}); }
    int count(vector<int> q) {
        int qx = q[0], qy = q[1], res = 0;
        for (auto& [x, y] : pts) {
            if (abs(x - qx) != abs(y - qy) || x == qx) continue;          // (x,y) must be the diagonal corner
            res += cnt[{x, qy}] * cnt[{qx, y}];                           // the other two corners (counts multiply)
        }
        return res;
    }
};

// Sieve of Eratosthenes: Count Primes < n
int countPrimes(int n) {
    if (n < 3) return 0;
    vector<bool> comp(n, false); int cnt = 0;
    for (long long i = 2; i < n; i++) {
        if (comp[i]) continue;
        cnt++;
        for (long long j = i * i; j < n; j += i) comp[j] = true;    // start at i*i: smaller multiples already marked
    }
    return cnt;
}
```

### 6. Worked dry runs

**Rotate Image** `[[1,2],[3,4]]`: transpose → `[[1,3],[2,4]]`; reverse each row → `[[3,1],[4,2]]`. (Clockwise rotation check: top-left 1 moves to top-right ✓.)

**Pow(2, 10)**: e=10 (1010₂), x=2, r=1. bit0=0 → no multiply; x=4; e=5. bit=1 → r=4; x=16; e=2. bit=0; x=256; e=1. bit=1 → r=4·256=1024; done. Answer 1024 using 4 iterations, not 10.

**Multiply** `"12" × "13"`: res size 4. i=1(2): j=1(3): mul=6+0 → res[3]=6, res[2]+=0. j=0(1): mul=2+res[2]=2 → res[2]=2. i=0(1): j=1(3): mul=3+res[2]=5 → res[2]=5. j=0(1): mul=1+res[1]=1 → res[1]=1. res=[0,1,5,6] → `"156"`.

**Happy Number** 19: 1²+9²=82 → 68 → 100 → 1 → happy. For 2: 4 → 16 → 37 → 58 → 89 → 145 → 42 → 20 → 4 (cycle) → not happy.

### 7. Time and space complexity

* Matrix problems: every cell touched a constant number of times → **O(R·C)** time; rotate/set-zeroes done in **O(1)** extra space.
* Fast power: the exponent loses one bit per iteration → **O(log n)**.
* Multiply Strings: nested loops → **O(n·m)**, O(n+m) space.
* Happy Number: each step's value is at most ~243 (for 32-bit inputs) after the first, so the sequence length is bounded: O(log n) per step with O(1) space using Floyd.
* Sieve: **O(n log log n)** because each prime p marks about n/p numbers and the sum of 1/p over primes up to n grows like log log n.
* Detect Squares `count`: O(number of added points).

### 8. Common mistakes, edge cases, debugging

* `INT_MIN` negation overflow in `myPow`.
* Spiral: failing the second boundary check, producing duplicate rows when the matrix is a single row/column.
* Rotating by creating a new matrix when "in place" is required; or transposing the full matrix (swapping twice → no change).
* Set Matrix Zeroes: zeroing the first row/column before using it as markers.
* Multiply Strings: leading zeros in the result; not handling `"0"`.
* Plus One: forgetting the all-9s case.
* Detect Squares: counting the query point itself, or zero-area "squares" (`x == qx`).
* Integer division with negatives; floating-point equality.
* Debug: draw a 3×3 or 4×4 example with coordinates; print the matrix after each phase.

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Rotate Image](https://leetcode.com/problems/rotate-image/) | Medium | Transpose + reverse | In-place matrix transform. | **Core** (Day 24) |
| ☐ | [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/) | Medium | Four shrinking boundaries | Boundary management. | **Core** (Day 24) |
| ☐ | [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/) | Medium | Use first row/col as markers | O(1) space trick. | **Core** (Day 24) |
| ☐ | [Happy Number](https://leetcode.com/problems/happy-number/) | Easy | Cycle detection on number sequence | Floyd/hash set again. | **Core** (Day 24) |
| ☐ | [Plus One](https://leetcode.com/problems/plus-one/) | Easy | Carry simulation | Edge case 999. | **Core** (Day 24) |
| ☐ | [Pow(x, n)](https://leetcode.com/problems/powx-n/) | Medium | Fast exponentiation | Divide and conquer on exponent. | **Core** (Day 25) |
| ☐ | [Multiply Strings](https://leetcode.com/problems/multiply-strings/) | Medium | Grade-school multiplication | Index arithmetic. | **Core** (Day 25) |
| ☐ | [Detect Squares](https://leetcode.com/problems/detect-squares/) | Medium | Hash map of points + diagonal | Geometry via counting. | **Core** (Day 25) |
| ☐ | [Transpose Matrix](https://leetcode.com/problems/transpose-matrix/) | Easy | Matrix indexing | Basic indexing warmup. | Optional (Day 24) |
| ☐ | [Spiral Matrix II](https://leetcode.com/problems/spiral-matrix-ii/) | Medium | Spiral generation | Reverses spiral-matrix. | Optional (Day 27) |
| ☐ | [Add Strings](https://leetcode.com/problems/add-strings/) | Easy | Carry simulation on strings | Prerequisite for multiply-strings reasoning. | Optional (Day 27) |
| ☐ | [Count Primes](https://leetcode.com/problems/count-primes/) | Medium | Sieve of Eratosthenes | Essential number theory tool. | Optional (Day 27) |
| ☐ | [Palindrome Number](https://leetcode.com/problems/palindrome-number/) | Easy | Reverse half of the number | Digit manipulation without strings. | Optional (Day 27) |


---

## Topic 18: Bit Manipulation

### 1. Core concepts

Integers are stored in **binary** (base 2). A **bit** is one binary digit. Bit **operators** work on every bit position at once:

| Operator | Meaning | Example (4-bit) |
|---|---|---|
| `a & b` | AND: 1 only if both 1 | `1100 & 1010 = 1000` |
| `a OR b` written `a \| b` | OR: 1 if either is 1 | `1100 \| 1010 = 1110` |
| `a ^ b` | XOR: 1 if bits differ | `1100 ^ 1010 = 0110` |
| `~a` | flip all bits | `~0101 = 1010` |
| `a << k` | shift left (multiply by 2^k) | `0011 << 2 = 1100` |
| `a >> k` | shift right (divide by 2^k, floor) | `1100 >> 2 = 0011` |

**XOR facts you must know:** `x ^ x = 0`, `x ^ 0 = x`, XOR is commutative and associative. So XOR-ing a list cancels everything that appears twice.

**Signed numbers** use **two's complement**: `-x = ~x + 1`. The highest bit is the sign bit. In C++, **left-shifting a negative or overflowing a signed int is undefined behavior**, so for tricky bit-twiddling use **`unsigned`**.

**Core tricks**
* Test bit `i`: `(x >> i) & 1`. Set: `x | (1 << i)`. Clear: `x & ~(1 << i)`. Toggle: `x ^ (1 << i)`.
* `x & (x - 1)` **clears the lowest set bit** (and `x & (x-1) == 0` means `x` is a power of two or zero).
* `x & -x` **isolates the lowest set bit**.
* Counting set bits: repeat `x &= x - 1` until 0 (Brian Kernighan), or `__builtin_popcount(x)`.

### 2. When to use it (clues)

* "every element appears twice except one", "find the missing number", "single number".
* "without using `+`/`-`/extra space".
* "power of two", "number of 1 bits", "reverse bits", "Hamming distance".
* Values fit in 32/64 bits and constraints hint at O(1) space.
* "subsets of a small set" → bitmask over n ≤ 20 elements.
* "maximum XOR" (binary trie).

### 3. Common patterns

| Pattern | Idea | Example |
|---|---|---|
| XOR cancellation | pairs cancel, the odd one remains | Single Number, Missing Number |
| Lowest-set-bit trick | `x & (x-1)` removes a bit | Number of 1 Bits, Power of Two |
| DP on bits | `bits[i] = bits[i >> 1] + (i & 1)` | Counting Bits |
| Build bit by bit | shift result left, OR in a bit | Reverse Bits |
| XOR plus carry | sum without carry = `a ^ b`; carry = `(a & b) << 1` | Sum of Two Integers |
| Split by a distinguishing bit | XOR all → isolate a set bit → partition into two groups | Single Number III |
| Count bits mod k | per-bit count mod 3 | Single Number II |
| Bitmask subsets | each integer 0..2ⁿ−1 encodes a subset | Subsets via bitmask |

### 4. Problem-solving framework (worked: Single Number)

*Prompt*: every element appears twice except one; find it. O(n) time, O(1) space.

1. **Brute force**: count each element: O(n²), or sort O(n log n), or hash map O(n) with O(n) space.
2. **Constraint**: O(1) extra space rules out the map.
3. **Insight**: XOR of a number with itself is 0 and with 0 is itself, and order doesn't matter. XOR everything: paired values cancel, leaving the single one.
4. O(n) time, O(1) space.

General approach for bit problems: write the numbers in binary for a small example and look at **what each bit position does independently**.

### 5. C++ templates

```cpp
// Single Number
int singleNumber(vector<int>& a) { int x = 0; for (int v : a) x ^= v; return x; }

// Number of 1 Bits (Kernighan): loops once per set bit
int hammingWeight(uint32_t n) {
    int c = 0;
    while (n) { n &= (n - 1); c++; }      // each iteration removes the lowest set bit
    return c;
}

// Counting Bits
vector<int> countBits(int n) {
    vector<int> dp(n + 1, 0);
    for (int i = 1; i <= n; i++) dp[i] = dp[i >> 1] + (i & 1);   // bits of i = bits of i/2, plus its last bit
    return dp;
}

// Reverse Bits (32-bit)
uint32_t reverseBits(uint32_t n) {
    uint32_t res = 0;
    for (int i = 0; i < 32; i++) {
        res = (res << 1) | (n & 1);        // shift result left, append n's lowest bit
        n >>= 1;
    }
    return res;
}

// Missing Number: XOR indices with values
int missingNumber(vector<int>& a) {
    int x = a.size();                      // start with n (the one index with no matching slot)
    for (int i = 0; i < (int)a.size(); i++) x ^= i ^ a[i];
    return x;
}

// Sum of Two Integers: add without + or -
int getSum(int a, int b) {
    while (b != 0) {
        unsigned carry = (unsigned)(a & b) << 1;   // positions where both are 1 produce a carry to the left
        a = a ^ b;                                  // add without carry
        b = (int)carry;                             // repeat with the carry until none is left
    }
    return a;
}

// Reverse Integer (with 32-bit overflow check)
int reverse(int x) {
    int res = 0;
    while (x != 0) {
        int d = x % 10; x /= 10;
        if (res > INT_MAX / 10 || (res == INT_MAX / 10 && d > 7)) return 0;     // next step would overflow
        if (res < INT_MIN / 10 || (res == INT_MIN / 10 && d < -8)) return 0;
        res = res * 10 + d;
    }
    return res;
}

// Power of Two
bool isPowerOfTwo(int n) { return n > 0 && (n & (n - 1)) == 0; }

// Single Number III: two singles → XOR gives a ^ b; split by a set bit
vector<int> singleNumberIII(vector<int>& a) {
    long long x = 0; for (int v : a) x ^= v;           // x = a ^ b (nonzero because a != b)
    long long low = x & -x;                             // a bit where a and b differ
    int p = 0, q = 0;
    for (int v : a) { if (v & low) p ^= v; else q ^= v; }   // each group has exactly one single
    return {p, q};
}

// Single Number II: count each bit position mod 3
int singleNumberII(vector<int>& a) {
    int res = 0;
    for (int b = 0; b < 32; b++) {
        int cnt = 0;
        for (int v : a) cnt += (v >> b) & 1;
        if (cnt % 3) res |= (1 << b);                   // bits that don't come in triples belong to the single
    }
    return res;
}

// Bitmask subsets of n items (n <= 20)
void allSubsets(vector<int>& a) {
    int n = a.size();
    for (int mask = 0; mask < (1 << n); mask++) {
        vector<int> subset;
        for (int i = 0; i < n; i++) if (mask & (1 << i)) subset.push_back(a[i]);   // bit i set → include a[i]
    }
}
```

### 6. Worked dry runs

**Single Number** `[4,1,2,1,2]`: 0^4=4; 4^1=5; 5^2=7; 7^1=6; 6^2=4 → 4.

**Kernighan** on 12 (`1100`): 12 & 11 = `1100 & 1011 = 1000` (count 1); 8 & 7 = `1000 & 0111 = 0` (count 2). Two set bits.

**Sum of Two Integers** 5 + 3: a=`101`, b=`011`. carry=`(101&011)<<1 = 001<<1 = 010`; a=`101^011=110`; b=`010`. Next: carry=`(110&010)<<1=100`; a=`110^010=100`; b=`100`. Next: carry=`(100&100)<<1=1000`; a=`100^100=000`; b=`1000`. Next: carry=0; a=`1000`=8; b=0 → 8 ✓.

**Counting Bits** n=5: dp[0]=0; dp[1]=dp[0]+1=1; dp[2]=dp[1]+0=1; dp[3]=dp[1]+1=2; dp[4]=dp[2]+0=1; dp[5]=dp[2]+1=2 → `[0,1,1,2,1,2]`.

### 7. Time and space complexity

* XOR/scan problems: **O(n) time, O(1) space**.
* Fixed-width bit loops (reverse bits, hamming weight with a 32-iteration loop): **O(1)** because the width is constant (32 or 64).
* Kernighan: O(k) where k = number of set bits (≤ 32).
* Counting Bits: O(n), each value computed from an earlier one in O(1).
* Sum of Two Integers: at most 32 iterations (the carry moves at least one position left each time) → O(1).
* Bitmask enumeration: O(2ⁿ · n).

### 8. Common mistakes, edge cases, debugging

* Operator precedence: `==` binds tighter than `&`. Write `(x & 1) == 0`, not `x & 1 == 0`.
* Shifting by ≥ width of the type is undefined (`1 << 32` on `int`); use `1LL << k` or `1u << k`.
* Left shift of a negative signed int or into the sign bit: undefined; use `unsigned`.
* `>>` on negative signed integers is implementation-defined (usually arithmetic shift, sign-extended); use `unsigned` when you want a logical shift.
* Reverse Integer: check overflow *before* multiplying by 10.
* Using `abs(INT_MIN)`.
* Edge cases: 0, negative numbers, `INT_MIN`/`INT_MAX`, all bits set.
* Debug: print numbers in binary with `bitset<32>(x)` (needs `<bitset>`, included by `<bits/stdc++.h>`).

### 9. Practice problems (foundational → challenging)

| ☐ | Problem | Diff | Pattern practiced | Why it is at this point | Type |
|---|---|---|---|---|---|
| ☐ | [Single Number](https://leetcode.com/problems/single-number/) | Easy | XOR cancellation | Defining XOR trick. | **Core** (Day 25) |
| ☐ | [Number of 1 Bits](https://leetcode.com/problems/number-of-1-bits/) | Easy | n & (n-1) | Brian Kernighan trick. | **Core** (Day 25) |
| ☐ | [Counting Bits](https://leetcode.com/problems/counting-bits/) | Easy | DP on bits | Bit relations across numbers. | **Core** (Day 25) |
| ☐ | [Reverse Bits](https://leetcode.com/problems/reverse-bits/) | Easy | Shift and OR | Bit-by-bit building. | **Core** (Day 25) |
| ☐ | [Missing Number](https://leetcode.com/problems/missing-number/) | Easy | XOR or sum formula | Two valid approaches. | **Core** (Day 25) |
| ☐ | [Sum of Two Integers](https://leetcode.com/problems/sum-of-two-integers/) | Medium | XOR + carry | Implement addition from gates. | **Core** (Day 25) |
| ☐ | [Reverse Integer](https://leetcode.com/problems/reverse-integer/) | Medium | Digit math + overflow check | Overflow safety. | **Core** (Day 25) |
| ☐ | [Power of Two](https://leetcode.com/problems/power-of-two/) | Easy | n & (n-1) == 0 | One-liner from the trick. | Optional (Day 27) |
| ☐ | [Hamming Distance](https://leetcode.com/problems/hamming-distance/) | Easy | XOR + popcount | Combines two ideas. | Optional (Day 27) |
| ☐ | [Single Number II](https://leetcode.com/problems/single-number-ii/) | Medium | Bit counts mod 3 | Generalizes XOR. | Optional (Day 27) |
| ☐ | [Single Number III](https://leetcode.com/problems/single-number-iii/) | Medium | XOR + lowest set bit split | Partition by a distinguishing bit. | Optional (Day 27) |


---

# Part 2: The 28-Day Schedule

## How the schedule works

* **Core** problems are the NeetCode 150 (150 total). **Optional** problems are my extra picks (each teaches a variation).
* Your capacity is 7-10 *new* problems per day. Easy days have core + optional to reach that range. Hard days (trees III, advanced graphs, 2D DP hard) deliberately have **only 6 or fewer core problems and no optional ones**, because one hard problem can take 45+ minutes.
* Days **8, 16, 26** are **buffer/consolidation** days: no new core problems. Use them to repair weak spots and do optional extras. If you are behind, these days absorb the slippage.
* A realistic *time budget* per day: 30 min theory/templates, 3-5 hours problems, 45-60 min revision. If you are slower, drop the optional problems first, never the revision.
* **Revision rule** (spaced repetition): problems you finish on day *d* come back on **d+1, d+3, d+7** (and d+14 as a bonus). Revision means: blank file, no notes, 10-15 minutes per problem. Fail twice → mark it ★ and put it on the final review list. Skim problems you solved cleanly; fully redo the ones you struggled with.
* Each day links to the **sections** to review; don't re-read all theory, re-read the templates and 'common mistakes'.

> Link note: every problem link is a LeetCode `problems/<slug>/` URL. 🔒 marks LeetCode Premium problems; NeetCode.io lists free LintCode equivalents for those.


---

## Day 1: Arrays and Hashing I

**Topic(s):** [Arrays and Hashing](#topic-01-arrays-and-hashing)  
**Sub-patterns today:** hash set membership, frequency counting, complement lookup, canonical-key grouping, bucket sort  
**Theory / templates to review first:** Topic 01 sections 1-5 (hash table, templates)  

**New problems (Core)** - attempt in this order:

1. ☐ [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) (Easy) - *Hash set membership*
2. ☐ [Valid Anagram](https://leetcode.com/problems/valid-anagram/) (Easy) - *Frequency counting*
3. ☐ [Two Sum](https://leetcode.com/problems/two-sum/) (Easy) - *Complement lookup in a hash map*
4. ☐ [Group Anagrams](https://leetcode.com/problems/group-anagrams/) (Medium) - *Canonical key grouping*
5. ☐ [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) (Medium) - *Frequency map + bucket sort*

**Optional extras** (do these only after the core list):

* ☐ [Contains Duplicate II](https://leetcode.com/problems/contains-duplicate-ii/) (Easy) - *Hash map of last index*
* ☐ [Isomorphic Strings](https://leetcode.com/problems/isomorphic-strings/) (Easy) - *Two-way character mapping*

**Revision block:**

* Nothing to revise yet. Spend 15 minutes re-reading your own Two Sum solution and writing the pattern name above it.

**Checkpoint:** Without notes: write Two Sum and Group Anagrams from a blank file, and say why a vector<int> cannot be an unordered_map key.


---

## Day 2: Arrays and Hashing II + Two Pointers intro

**Topic(s):** [Arrays and Hashing](#topic-01-arrays-and-hashing), [Two Pointers](#topic-02-two-pointers)  
**Sub-patterns today:** prefix/suffix arrays, serialization, set of sequence starts; opposite-end pointers  
**Theory / templates to review first:** Topic 01 sections 3,6 (prefix/suffix, dry runs); Topic 02 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Encode and Decode Strings](https://leetcode.com/problems/encode-and-decode-strings/) 🔒 (Medium) - *Length-prefix serialization*
2. ☐ [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) (Medium) - *Prefix and suffix products*
3. ☐ [Valid Sudoku](https://leetcode.com/problems/valid-sudoku/) (Medium) - *Hash sets per row/column/box*
4. ☐ [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) (Medium) - *Hash set + only start at sequence starts*
5. ☐ [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) (Easy) - *Opposite-end pointers*
6. ☐ [Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) (Medium) - *Opposite-end pointers on sorted data*

**Optional extras** (do these only after the core list):

* ☐ [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) (Medium) - *Prefix sum + hash map*
* ☐ [Move Zeroes](https://leetcode.com/problems/move-zeroes/) (Easy) - *Read/write pointers*

**Revision block:**

* **+1 day (Day 1):** Contains Duplicate, Valid Anagram, Two Sum, Group Anagrams, Top K Frequent Elements

**Checkpoint:** Explain in one sentence why Longest Consecutive Sequence is O(n) even with a while loop inside a for loop.


---

## Day 3: Two Pointers II + Sliding Window I

**Topic(s):** [Two Pointers](#topic-02-two-pointers), [Sliding Window](#topic-03-sliding-window)  
**Sub-patterns today:** sort+fix+two pointers, greedy pointer move, left/right maxima; variable window  
**Theory / templates to review first:** Topic 02 sections 3,6,7; Topic 03 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [3Sum](https://leetcode.com/problems/3sum/) (Medium) - *Sort + fix one + two pointers + dedupe*
2. ☐ [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) (Medium) - *Greedy pointer movement*
3. ☐ [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) (Hard) - *Two pointers with running maxima*
4. ☐ [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) (Easy) - *Running minimum / window of (buy, sell)*
5. ☐ [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) (Medium) - *Variable window + set/last-index map*
6. ☐ [Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/) (Medium) - *Variable window with validity formula*

**Optional extras** (do these only after the core list):

* ☐ [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) (Easy) - *Read/write (same-direction) pointers*
* ☐ [Sort Colors](https://leetcode.com/problems/sort-colors/) (Medium) - *Three pointers (Dutch national flag)*
* ☐ [Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i/) (Easy) - *Fixed window sum*

**Revision block:**

* **+1 day (Day 2):** Encode and Decode Strings, Product of Array Except Self, Valid Sudoku, Longest Consecutive Sequence, Valid Palindrome, Two Sum II - Input Array Is Sorted

**Checkpoint:** State the invariant of Trapping Rain Water's two-pointer solution, and the 'validity condition' of Character Replacement.


---

## Day 4: Sliding Window II + Stack I

**Topic(s):** [Sliding Window](#topic-03-sliding-window), [Stack](#topic-04-stack)  
**Sub-patterns today:** fixed window with counts, shortest-valid window, monotonic deque; stack matching and augmentation  
**Theory / templates to review first:** Topic 03 sections 3,4,6; Topic 04 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Permutation in String](https://leetcode.com/problems/permutation-in-string/) (Medium) - *Fixed window + frequency compare*
2. ☐ [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) (Hard) - *Variable window, shrink while valid*
3. ☐ [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) (Hard) - *Monotonic deque inside a window*
4. ☐ [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) (Easy) - *Stack matching*
5. ☐ [Min Stack](https://leetcode.com/problems/min-stack/) (Medium) - *Auxiliary info stored with each element*
6. ☐ [Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/) (Medium) - *Stack as operand storage*
7. ☐ [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) (Medium) - *Stack-like recursion / constrained generation*

**Optional extras** (do these only after the core list):

* ☐ [3Sum Closest](https://leetcode.com/problems/3sum-closest/) (Medium) - *Sort + two pointers, track best*
* ☐ [Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum/) (Medium) - *Shortest valid window*

**Revision block:**

* **+1 day (Day 3):** 3Sum, Container With Most Water, Trapping Rain Water, Best Time to Buy and Sell Stock, Longest Substring Without Repeating Characters, Longest Repeating Character Replacement
* **+3 days (Day 1):** Contains Duplicate, Valid Anagram, Two Sum, Group Anagrams, Top K Frequent Elements

**Checkpoint:** Given a new problem, decide: fixed window, longest-valid window, or shortest-valid window? Justify using the statement's wording.


---

## Day 5: Stack II + Binary Search I

**Topic(s):** [Stack](#topic-04-stack), [Binary Search](#topic-05-binary-search)  
**Sub-patterns today:** monotonic stack (next greater, boundaries); lower_bound template, search on a 2D index, answer-space search  
**Theory / templates to review first:** Topic 04 sections 3,6; Topic 05 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) (Medium) - *Monotonic decreasing stack (next greater)*
2. ☐ [Car Fleet](https://leetcode.com/problems/car-fleet/) (Medium) - *Sort + stack of arrival times*
3. ☐ [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) (Hard) - *Monotonic increasing stack, left/right boundaries*
4. ☐ [Binary Search](https://leetcode.com/problems/binary-search/) (Easy) - *Classic search on sorted array*
5. ☐ [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) (Medium) - *Binary search on flattened index*
6. ☐ [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) (Medium) - *Binary search on the answer*
7. ☐ [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) (Medium) - *Compare mid with right end*

**Optional extras** (do these only after the core list):

* ☐ [Next Greater Element I](https://leetcode.com/problems/next-greater-element-i/) (Easy) - *Monotonic stack + map*
* ☐ [Asteroid Collision](https://leetcode.com/problems/asteroid-collision/) (Medium) - *Stack simulation*

**Revision block:**

* **+1 day (Day 4):** Permutation in String, Minimum Window Substring, Sliding Window Maximum, Valid Parentheses, Min Stack, Evaluate Reverse Polish Notation, Generate Parentheses
* **+3 days (Day 2):** Encode and Decode Strings, Product of Array Except Self, Valid Sudoku, Longest Consecutive Sequence, Valid Palindrome, Two Sum II - Input Array Is Sorted

**Checkpoint:** Write the monotonic stack template from memory and say what the stack holds at every step (increasing or decreasing? indices or values?).


---

## Day 6: Binary Search II + Linked List I

**Topic(s):** [Binary Search](#topic-05-binary-search), [Linked List](#topic-06-linked-list)  
**Sub-patterns today:** rotated arrays, time-based lookup, partition search; reversal, dummy node, fast/slow  
**Theory / templates to review first:** Topic 05 sections 3,6; Topic 06 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) (Medium) - *Rotated array, find sorted half*
2. ☐ [Time Based Key-Value Store](https://leetcode.com/problems/time-based-key-value-store/) (Medium) - *Binary search on per-key history*
3. ☐ [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/) (Hard) - *Binary search on partition*
4. ☐ [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) (Easy) - *Pointer reversal*
5. ☐ [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) (Easy) - *Dummy node + two pointers*
6. ☐ [Reorder List](https://leetcode.com/problems/reorder-list/) (Medium) - *Find middle + reverse + merge*
7. ☐ [Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) (Medium) - *Two pointers with a gap*

**Optional extras** (do these only after the core list):

* ☐ [Search Insert Position](https://leetcode.com/problems/search-insert-position/) (Easy) - *Lower bound*
* ☐ [Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) (Medium) - *Lower/upper bound*

**Revision block:**

* **+1 day (Day 5):** Daily Temperatures, Car Fleet, Largest Rectangle in Histogram, Binary Search, Search a 2D Matrix, Koko Eating Bananas, Find Minimum in Rotated Sorted Array
* **+3 days (Day 3):** 3Sum, Container With Most Water, Trapping Rain Water, Best Time to Buy and Sell Stock, Longest Substring Without Repeating Characters, Longest Repeating Character Replacement

**Checkpoint:** Explain how to tell, in a rotated array, which half is sorted; draw pointer diagrams for reversing a list.


---

## Day 7: Linked List II (design + hard)

**Topic(s):** [Linked List](#topic-06-linked-list)  
**Sub-patterns today:** hash-map cloning, carry simulation, Floyd cycle, doubly linked list + map, k-way merge, k-group reversal  
**Theory / templates to review first:** Topic 06 sections 3,5,6,8  

**New problems (Core)** - attempt in this order:

1. ☐ [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/) (Medium) - *Hash map old to new node*
2. ☐ [Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) (Medium) - *Simulation with carry*
3. ☐ [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) (Easy) - *Floyd's fast/slow*
4. ☐ [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number/) (Medium) - *Floyd's cycle on an implicit list*
5. ☐ [LRU Cache](https://leetcode.com/problems/lru-cache/) (Medium) - *Doubly linked list + hash map*
6. ☐ [Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) (Hard) - *Min-heap or divide and conquer*
7. ☐ [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/) (Hard) - *Reverse in chunks*

**Revision block:**

* **+1 day (Day 6):** Search in Rotated Sorted Array, Time Based Key-Value Store, Median of Two Sorted Arrays, Reverse Linked List, Merge Two Sorted Lists, Reorder List, Remove Nth Node From End of List
* **+3 days (Day 4):** Permutation in String, Minimum Window Substring, Sliding Window Maximum, Valid Parentheses, Min Stack, Evaluate Reverse Polish Notation, Generate Parentheses

**Checkpoint:** Explain why Floyd's algorithm finds the cycle and why Find the Duplicate Number is a linked-list problem. Implement LRU's two helper operations (remove node, insert at front).


---

## Day 8: Buffer & Consolidation 1 (Days 1-7)

**Topic(s):** [Arrays and Hashing](#topic-01-arrays-and-hashing), [Two Pointers](#topic-02-two-pointers), [Sliding Window](#topic-03-sliding-window), [Stack](#topic-04-stack), [Binary Search](#topic-05-binary-search), [Linked List](#topic-06-linked-list)  
**Sub-patterns today:** weak-spot repair; mixed pattern recognition  
**Theory / templates to review first:** Skim every 'When to use' and 'Common mistakes' section of Topics 01-06  

**New problems (Core):** none. Buffer day.


**Optional extras** (do these only after the core list):

* ☐ [Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii/) (Medium) - *Window with at most k bad elements*
* ☐ [Fruit Into Baskets](https://leetcode.com/problems/fruit-into-baskets/) (Medium) - *Window with at most 2 distinct*
* ☐ [Decode String](https://leetcode.com/problems/decode-string/) (Medium) - *Stack of (count, prefix) contexts*
* ☐ [Remove K Digits](https://leetcode.com/problems/remove-k-digits/) (Medium) - *Monotonic increasing stack (greedy)*
* ☐ [Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) (Medium) - *Binary search on answer*
* ☐ [Find Peak Element](https://leetcode.com/problems/find-peak-element/) (Medium) - *Binary search without sortedness*
* ☐ [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/) (Easy) - *Fast/slow midpoint*
* ☐ [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/) (Medium) - *Floyd phase 2*
* ☐ [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/) (Easy) - *Middle + reverse + compare*
* ☐ [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs/) (Medium) - *Pointer rewiring with dummy*

**Revision block:**

* **+1 day (Day 7):** Copy List with Random Pointer, Add Two Numbers, Linked List Cycle, Find the Duplicate Number, LRU Cache, Merge k Sorted Lists, Reverse Nodes in k-Group
* **+3 days (Day 5):** Daily Temperatures, Car Fleet, Largest Rectangle in Histogram, Binary Search, Search a 2D Matrix, Koko Eating Bananas, Find Minimum in Rotated Sorted Array
* **+7 days (Day 1):** Contains Duplicate, Valid Anagram, Two Sum, Group Anagrams, Top K Frequent Elements

**Checkpoint:** For each of the 6 topics, name the 2 clues in a prompt that point to it. Re-solve (blank file, 25 min cap) any core problem you needed hints for.


---

## Day 9: Trees I (recursion shapes + BST basics)

**Topic(s):** [Trees](#topic-07-trees)  
**Sub-patterns today:** simple recursion, bottom-up returns, global answer, parallel traversal, BST property  
**Theory / templates to review first:** Topic 07 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) (Easy) - *Simple recursion*
2. ☐ [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) (Easy) - *Bottom-up return value*
3. ☐ [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) (Easy) - *Bottom-up + global answer*
4. ☐ [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/) (Easy) - *Bottom-up with early failure*
5. ☐ [Same Tree](https://leetcode.com/problems/same-tree/) (Easy) - *Parallel traversal*
6. ☐ [Subtree of Another Tree](https://leetcode.com/problems/subtree-of-another-tree/) (Easy) - *Traversal + same-tree check*
7. ☐ [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) (Medium) - *BST property*

**Optional extras** (do these only after the core list):

* ☐ [Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) (Easy) - *Mirror recursion*
* ☐ [Path Sum](https://leetcode.com/problems/path-sum/) (Easy) - *Top-down DFS with remaining target*

**Revision block:**

* **+1 day (Day 8):** buffer day, redo your ★ problems instead.
* **+3 days (Day 6):** Search in Rotated Sorted Array, Time Based Key-Value Store, Median of Two Sorted Arrays, Reverse Linked List, Merge Two Sorted Lists, Reorder List, Remove Nth Node From End of List
* **+7 days (Day 2):** Encode and Decode Strings, Product of Array Except Self, Valid Sudoku, Longest Consecutive Sequence, Valid Palindrome, Two Sum II - Input Array Is Sorted

**Checkpoint:** For Diameter, say what the function returns vs. what it records globally, and why they differ.


---

## Day 10: Trees II (BFS, state passing, BST validation)

**Topic(s):** [Trees](#topic-07-trees)  
**Sub-patterns today:** level-order BFS, top-down DFS with state, bounds-based validation, inorder, divide and conquer  
**Theory / templates to review first:** Topic 07 sections 3,5,6  

**New problems (Core)** - attempt in this order:

1. ☐ [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) (Medium) - *BFS by level*
2. ☐ [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) (Medium) - *BFS last-of-level / DFS depth-first-right*
3. ☐ [Count Good Nodes in Binary Tree](https://leetcode.com/problems/count-good-nodes-in-binary-tree/) (Medium) - *Top-down DFS carrying state*
4. ☐ [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) (Medium) - *DFS with (low, high) bounds*
5. ☐ [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) (Medium) - *Inorder traversal*
6. ☐ [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) (Medium) - *Divide and conquer on traversals*

**Optional extras** (do these only after the core list):

* ☐ [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) (Medium) - *Bottom-up search*
* ☐ [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) (Medium) - *BFS with direction flag*
* ☐ [Path Sum III](https://leetcode.com/problems/path-sum-iii/) (Medium) - *Prefix sums on tree paths*

**Revision block:**

* **+1 day (Day 9):** Invert Binary Tree, Maximum Depth of Binary Tree, Diameter of Binary Tree, Balanced Binary Tree, Same Tree, Subtree of Another Tree, Lowest Common Ancestor of a Binary Search Tree
* **+3 days (Day 7):** Copy List with Random Pointer, Add Two Numbers, Linked List Cycle, Find the Duplicate Number, LRU Cache, Merge k Sorted Lists, Reverse Nodes in k-Group
* **+7 days (Day 3):** 3Sum, Container With Most Water, Trapping Rain Water, Best Time to Buy and Sell Stock, Longest Substring Without Repeating Characters, Longest Repeating Character Replacement

**Checkpoint:** Explain why Validate BST needs (low, high) bounds, with a counter-example to the 'check only children' idea.


---

## Day 11: Trees III (hard) + Heap I

**Topic(s):** [Trees](#topic-07-trees), [Heap and Priority Queue](#topic-08-heap-and-priority-queue)  
**Sub-patterns today:** gain-based bottom-up DFS, preorder serialization; min-heap of size k, max-heap simulation, custom comparators  
**Theory / templates to review first:** Topic 07 sections 3,8; Topic 08 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) (Hard) - *Bottom-up with gain + global max*
2. ☐ [Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) (Hard) - *Preorder with null markers*
3. ☐ [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream/) (Easy) - *Min-heap of size k*
4. ☐ [Last Stone Weight](https://leetcode.com/problems/last-stone-weight/) (Easy) - *Max-heap simulation*
5. ☐ [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin/) (Medium) - *Heap with custom key*
6. ☐ [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) (Medium) - *Heap or quickselect*

**Optional extras** (do these only after the core list):

* ☐ [Sort Characters By Frequency](https://leetcode.com/problems/sort-characters-by-frequency/) (Medium) - *Frequency + heap/bucket*

**Revision block:**

* **+1 day (Day 10):** Binary Tree Level Order Traversal, Binary Tree Right Side View, Count Good Nodes in Binary Tree, Validate Binary Search Tree, Kth Smallest Element in a BST, Construct Binary Tree from Preorder and Inorder Traversal
* **+3 days (Day 8):** buffer day, redo your ★ problems instead.
* **+7 days (Day 4):** Permutation in String, Minimum Window Substring, Sliding Window Maximum, Valid Parentheses, Min Stack, Evaluate Reverse Polish Notation, Generate Parentheses

**Checkpoint:** Write priority_queue declarations for max-heap, min-heap of ints, and min-heap of pairs. Say why top-k largest uses a MIN-heap.


---

## Day 12: Heap II + Tries

**Topic(s):** [Heap and Priority Queue](#topic-08-heap-and-priority-queue), [Tries](#topic-10-tries)  
**Sub-patterns today:** greedy + heap, merge via heap, two heaps; trie insert/search, wildcard DFS, trie-pruned backtracking  
**Theory / templates to review first:** Topic 08 sections 3,6; Topic 10 sections 1-6  

**New problems (Core)** - attempt in this order:

1. ☐ [Task Scheduler](https://leetcode.com/problems/task-scheduler/) (Medium) - *Max-heap + cooldown / counting*
2. ☐ [Design Twitter](https://leetcode.com/problems/design-twitter/) (Medium) - *Merge k lists via heap*
3. ☐ [Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) (Hard) - *Two heaps*
4. ☐ [Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) (Medium) - *Trie insert/search/startsWith*
5. ☐ [Design Add and Search Words Data Structure](https://leetcode.com/problems/design-add-and-search-words-data-structure/) (Medium) - *Trie + wildcard DFS*
6. ☐ [Word Search II](https://leetcode.com/problems/word-search-ii/) (Hard) - *Trie + grid backtracking*

**Optional extras** (do these only after the core list):

* ☐ [Reorganize String](https://leetcode.com/problems/reorganize-string/) (Medium) - *Max-heap greedy*
* ☐ [Find K Pairs with Smallest Sums](https://leetcode.com/problems/find-k-pairs-with-smallest-sums/) (Medium) - *Heap over implicit pairs*
* ☐ [Replace Words](https://leetcode.com/problems/replace-words/) (Medium) - *Trie shortest prefix*

**Revision block:**

* **+1 day (Day 11):** Binary Tree Maximum Path Sum, Serialize and Deserialize Binary Tree, Kth Largest Element in a Stream, Last Stone Weight, K Closest Points to Origin, Kth Largest Element in an Array
* **+3 days (Day 9):** Invert Binary Tree, Maximum Depth of Binary Tree, Diameter of Binary Tree, Balanced Binary Tree, Same Tree, Subtree of Another Tree, Lowest Common Ancestor of a Binary Search Tree
* **+7 days (Day 5):** Daily Temperatures, Car Fleet, Largest Rectangle in Histogram, Binary Search, Search a 2D Matrix, Koko Eating Bananas, Find Minimum in Rotated Sorted Array

**Checkpoint:** Dry-run Find Median with [5,2,8]: show both heaps after each insertion.


---

## Day 13: Backtracking I

**Topic(s):** [Backtracking](#topic-09-backtracking)  
**Sub-patterns today:** include/exclude, start index, used[] permutations, dedupe by sort+skip, product of choices  
**Theory / templates to review first:** Topic 09 sections 1-6  

**New problems (Core)** - attempt in this order:

1. ☐ [Subsets](https://leetcode.com/problems/subsets/) (Medium) - *Include/exclude, start index*
2. ☐ [Combination Sum](https://leetcode.com/problems/combination-sum/) (Medium) - *Reuse allowed, start index*
3. ☐ [Permutations](https://leetcode.com/problems/permutations/) (Medium) - *Used array / swap*
4. ☐ [Subsets II](https://leetcode.com/problems/subsets-ii/) (Medium) - *Sort + skip duplicates*
5. ☐ [Combination Sum II](https://leetcode.com/problems/combination-sum-ii/) (Medium) - *Sort + skip duplicates + no reuse*
6. ☐ [Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) (Medium) - *Product of choices*

**Optional extras** (do these only after the core list):

* ☐ [Permutations II](https://leetcode.com/problems/permutations-ii/) (Medium) - *Dedupe in permutations*
* ☐ [Combinations](https://leetcode.com/problems/combinations/) (Medium) - *Fixed-size subsets*

**Revision block:**

* **+1 day (Day 12):** Task Scheduler, Design Twitter, Find Median from Data Stream, Implement Trie (Prefix Tree), Design Add and Search Words Data Structure, Word Search II
* **+3 days (Day 10):** Binary Tree Level Order Traversal, Binary Tree Right Side View, Count Good Nodes in Binary Tree, Validate Binary Search Tree, Kth Smallest Element in a BST, Construct Binary Tree from Preorder and Inorder Traversal
* **+7 days (Day 6):** Search in Rotated Sorted Array, Time Based Key-Value Store, Median of Two Sorted Arrays, Reverse Linked List, Merge Two Sorted Lists, Reorder List, Remove Nth Node From End of List

**Checkpoint:** Draw the recursion tree for Subsets of [1,2,2] and mark exactly which branches the 'skip duplicates' line removes.


---

## Day 14: Backtracking II + Graphs I

**Topic(s):** [Backtracking](#topic-09-backtracking), [Graphs](#topic-11-graphs)  
**Sub-patterns today:** grid backtracking, partitioning, constraint sets; flood fill DFS/BFS on grids, clone with map  
**Theory / templates to review first:** Topic 09 sections 3,8; Topic 11 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Word Search](https://leetcode.com/problems/word-search/) (Medium) - *Grid backtracking with visited*
2. ☐ [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/) (Medium) - *Cut points with validity check*
3. ☐ [N-Queens](https://leetcode.com/problems/n-queens/) (Hard) - *Constraint sets (cols, diagonals)*
4. ☐ [Number of Islands](https://leetcode.com/problems/number-of-islands/) (Medium) - *Grid DFS/BFS flood fill*
5. ☐ [Max Area of Island](https://leetcode.com/problems/max-area-of-island/) (Medium) - *DFS returning size*
6. ☐ [Clone Graph](https://leetcode.com/problems/clone-graph/) (Medium) - *DFS/BFS with old-to-new map*

**Optional extras** (do these only after the core list):

* ☐ [Restore IP Addresses](https://leetcode.com/problems/restore-ip-addresses/) (Medium) - *Partition with validity rules*
* ☐ [Flood Fill](https://leetcode.com/problems/flood-fill/) (Easy) - *Grid DFS/BFS*
* ☐ [Number of Provinces](https://leetcode.com/problems/number-of-provinces/) (Medium) - *Components on adjacency matrix*

**Revision block:**

* **+1 day (Day 13):** Subsets, Combination Sum, Permutations, Subsets II, Combination Sum II, Letter Combinations of a Phone Number
* **+3 days (Day 11):** Binary Tree Maximum Path Sum, Serialize and Deserialize Binary Tree, Kth Largest Element in a Stream, Last Stone Weight, K Closest Points to Origin, Kth Largest Element in an Array
* **+7 days (Day 7):** Copy List with Random Pointer, Add Two Numbers, Linked List Cycle, Find the Duplicate Number, LRU Cache, Merge k Sorted Lists, Reverse Nodes in k-Group

**Checkpoint:** Explain why Word Search needs 'unchoose' (restoring the cell) but Number of Islands usually does not.


---

## Day 15: Graphs II (multi-source BFS, topo sort)

**Topic(s):** [Graphs](#topic-11-graphs)  
**Sub-patterns today:** multi-source BFS, reverse search from borders, border marking, cycle detection, topological sort  
**Theory / templates to review first:** Topic 11 sections 3,5,6  

**New problems (Core)** - attempt in this order:

1. ☐ [Walls and Gates](https://leetcode.com/problems/walls-and-gates/) 🔒 (Medium) - *Multi-source BFS*
2. ☐ [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) (Medium) - *Multi-source BFS by level*
3. ☐ [Pacific Atlantic Water Flow](https://leetcode.com/problems/pacific-atlantic-water-flow/) (Medium) - *Reverse BFS/DFS from borders*
4. ☐ [Surrounded Regions](https://leetcode.com/problems/surrounded-regions/) (Medium) - *Border DFS then flip*
5. ☐ [Course Schedule](https://leetcode.com/problems/course-schedule/) (Medium) - *Cycle detection / topological sort*
6. ☐ [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/) (Medium) - *Topological order*

**Optional extras** (do these only after the core list):

* ☐ [01 Matrix](https://leetcode.com/problems/01-matrix/) (Medium) - *Multi-source BFS*
* ☐ [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite/) (Medium) - *BFS/DFS 2-coloring*

**Revision block:**

* **+1 day (Day 14):** Word Search, Palindrome Partitioning, N-Queens, Number of Islands, Max Area of Island, Clone Graph
* **+3 days (Day 12):** Task Scheduler, Design Twitter, Find Median from Data Stream, Implement Trie (Prefix Tree), Design Add and Search Words Data Structure, Word Search II
* **+7 days (Day 8):** buffer day, redo your ★ problems instead.
* **+14 days (bonus) (Day 1):** Contains Duplicate, Valid Anagram, Two Sum, Group Anagrams, Top K Frequent Elements

**Checkpoint:** Given a graph problem, choose between BFS, DFS, topological sort, union-find by naming the clue words.


---

## Day 16: Buffer & Consolidation 2 (Days 9-15)

**Topic(s):** [Trees](#topic-07-trees), [Heap and Priority Queue](#topic-08-heap-and-priority-queue), [Backtracking](#topic-09-backtracking), [Tries](#topic-10-tries), [Graphs](#topic-11-graphs)  
**Sub-patterns today:** weak-spot repair; mixed pattern recognition  
**Theory / templates to review first:** Review 'Common patterns' of Topics 07-11  

**New problems (Core):** none. Buffer day.


**Optional extras** (do these only after the core list):

* ☐ [Partition to K Equal Sum Subsets](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/) (Medium) - *Backtracking with pruning*
* ☐ [Map Sum Pairs](https://leetcode.com/problems/map-sum-pairs/) (Medium) - *Trie with stored values*
* ☐ [Maximum XOR of Two Numbers in an Array](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/) (Medium) - *Binary trie*
* ☐ [Accounts Merge](https://leetcode.com/problems/accounts-merge/) (Medium) - *Union-find / DFS on derived graph*
* ☐ [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/) (Medium) - *BFS with 8 directions*

**Revision block:**

* **+1 day (Day 15):** Walls and Gates, Rotting Oranges, Pacific Atlantic Water Flow, Surrounded Regions, Course Schedule, Course Schedule II
* **+3 days (Day 13):** Subsets, Combination Sum, Permutations, Subsets II, Combination Sum II, Letter Combinations of a Phone Number
* **+7 days (Day 9):** Invert Binary Tree, Maximum Depth of Binary Tree, Diameter of Binary Tree, Balanced Binary Tree, Same Tree, Subtree of Another Tree, Lowest Common Ancestor of a Binary Search Tree
* **+14 days (bonus) (Day 2):** Encode and Decode Strings, Product of Array Except Self, Valid Sudoku, Longest Consecutive Sequence, Valid Palindrome, Two Sum II - Input Array Is Sorted

**Checkpoint:** Re-solve, blank file, the 3 hardest problems from Days 9-15 that you needed help on. Write a one-line 'trigger' note for each topic.


---

## Day 17: Graphs III (union-find, BFS on implicit graph) + Advanced Graphs I

**Topic(s):** [Graphs](#topic-11-graphs), [Advanced Graphs](#topic-12-advanced-graphs)  
**Sub-patterns today:** union-find, tree validation, word-graph BFS; Dijkstra, MST  
**Theory / templates to review first:** Topic 11 section 5 (DSU); Topic 12 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Graph Valid Tree](https://leetcode.com/problems/graph-valid-tree/) 🔒 (Medium) - *Union-find / DFS (n-1 edges + connected)*
2. ☐ [Number of Connected Components in an Undirected Graph](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/) 🔒 (Medium) - *Union-find*
3. ☐ [Redundant Connection](https://leetcode.com/problems/redundant-connection/) (Medium) - *Union-find cycle edge*
4. ☐ [Word Ladder](https://leetcode.com/problems/word-ladder/) (Hard) - *BFS on implicit graph*
5. ☐ [Network Delay Time](https://leetcode.com/problems/network-delay-time/) (Medium) - *Dijkstra*
6. ☐ [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/) (Medium) - *MST (Prim/Kruskal)*

**Optional extras** (do these only after the core list):

* ☐ [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/) (Medium) - *Dijkstra on grid with max-diff cost*
* ☐ [Path with Maximum Probability](https://leetcode.com/problems/path-with-maximum-probability/) (Medium) - *Dijkstra with max-heap*

**Revision block:**

* **+1 day (Day 16):** buffer day, redo your ★ problems instead.
* **+3 days (Day 14):** Word Search, Palindrome Partitioning, N-Queens, Number of Islands, Max Area of Island, Clone Graph
* **+7 days (Day 10):** Binary Tree Level Order Traversal, Binary Tree Right Side View, Count Good Nodes in Binary Tree, Validate Binary Search Tree, Kth Smallest Element in a BST, Construct Binary Tree from Preorder and Inorder Traversal
* **+14 days (bonus) (Day 3):** 3Sum, Container With Most Water, Trapping Rain Water, Best Time to Buy and Sell Stock, Longest Substring Without Repeating Characters, Longest Repeating Character Replacement

**Checkpoint:** Write DSU with path compression + union by size from memory; explain why Dijkstra fails with negative edges.


---

## Day 18: Advanced Graphs II + DP 1D intro

**Topic(s):** [Advanced Graphs](#topic-12-advanced-graphs), [Dynamic Programming 1D](#topic-13-dynamic-programming-1d)  
**Sub-patterns today:** Eulerian path, Dijkstra with max-edge, topo sort from derived edges, Bellman-Ford; linear recurrences  
**Theory / templates to review first:** Topic 12 sections 3,6; Topic 13 sections 1-4  

**New problems (Core)** - attempt in this order:

1. ☐ [Reconstruct Itinerary](https://leetcode.com/problems/reconstruct-itinerary/) (Hard) - *Eulerian path (Hierholzer)*
2. ☐ [Swim in Rising Water](https://leetcode.com/problems/swim-in-rising-water/) (Hard) - *Dijkstra with max-edge cost / binary search + BFS*
3. ☐ [Alien Dictionary](https://leetcode.com/problems/alien-dictionary/) 🔒 (Hard) - *Topological sort from derived edges*
4. ☐ [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) (Medium) - *Bellman-Ford with limited rounds*
5. ☐ [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) (Easy) - *Fibonacci-style recurrence*
6. ☐ [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) (Easy) - *Min-cost linear DP*
7. ☐ [House Robber](https://leetcode.com/problems/house-robber/) (Medium) - *Take/skip DP*
8. ☐ [House Robber II](https://leetcode.com/problems/house-robber-ii/) (Medium) - *Circular array split*

**Revision block:**

* **+1 day (Day 17):** Graph Valid Tree, Number of Connected Components in an Undirected Graph, Redundant Connection, Word Ladder, Network Delay Time, Min Cost to Connect All Points
* **+3 days (Day 15):** Walls and Gates, Rotting Oranges, Pacific Atlantic Water Flow, Surrounded Regions, Course Schedule, Course Schedule II
* **+7 days (Day 11):** Binary Tree Maximum Path Sum, Serialize and Deserialize Binary Tree, Kth Largest Element in a Stream, Last Stone Weight, K Closest Points to Origin, Kth Largest Element in an Array
* **+14 days (bonus) (Day 4):** Permutation in String, Minimum Window Substring, Sliding Window Maximum, Valid Parentheses, Min Stack, Evaluate Reverse Polish Notation, Generate Parentheses

**Checkpoint:** For House Robber, state: state definition, recurrence, base cases, order of computation, space optimization.


---

## Day 19: DP 1D II

**Topic(s):** [Dynamic Programming 1D](#topic-13-dynamic-programming-1d)  
**Sub-patterns today:** expand around centre, decode ways, unbounded knapsack, product subarray state  
**Theory / templates to review first:** Topic 13 sections 3,5,6  

**New problems (Core)** - attempt in this order:

1. ☐ [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/) (Medium) - *Expand around center*
2. ☐ [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings/) (Medium) - *Expand around center (count)*
3. ☐ [Decode Ways](https://leetcode.com/problems/decode-ways/) (Medium) - *Linear DP with validity checks*
4. ☐ [Coin Change](https://leetcode.com/problems/coin-change/) (Medium) - *Unbounded knapsack (min)*
5. ☐ [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/) (Medium) - *Track min and max*

**Optional extras** (do these only after the core list):

* ☐ [Fibonacci Number](https://leetcode.com/problems/fibonacci-number/) (Easy) - *Memo / rolling variables*
* ☐ [Delete and Earn](https://leetcode.com/problems/delete-and-earn/) (Medium) - *Reduces to House Robber*
* ☐ [Perfect Squares](https://leetcode.com/problems/perfect-squares/) (Medium) - *Unbounded knapsack*

**Revision block:**

* **+1 day (Day 18):** Reconstruct Itinerary, Swim in Rising Water, Alien Dictionary, Cheapest Flights Within K Stops, Climbing Stairs, Min Cost Climbing Stairs, House Robber, House Robber II
* **+3 days (Day 16):** buffer day, redo your ★ problems instead.
* **+7 days (Day 12):** Task Scheduler, Design Twitter, Find Median from Data Stream, Implement Trie (Prefix Tree), Design Add and Search Words Data Structure, Word Search II
* **+14 days (bonus) (Day 5):** Daily Temperatures, Car Fleet, Largest Rectangle in Histogram, Binary Search, Search a 2D Matrix, Koko Eating Bananas, Find Minimum in Rotated Sorted Array

**Checkpoint:** Write top-down memo AND bottom-up for Coin Change and say what each dp[i] means in words.


---

## Day 20: DP 1D III + DP 2D intro

**Topic(s):** [Dynamic Programming 1D](#topic-13-dynamic-programming-1d), [Dynamic Programming 2D](#topic-14-dynamic-programming-2d)  
**Sub-patterns today:** segmentation, LIS, 0/1 knapsack; grid and two-string tables  
**Theory / templates to review first:** Topic 13 section 3 (knapsack loop direction); Topic 14 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Word Break](https://leetcode.com/problems/word-break/) (Medium) - *DP over prefixes*
2. ☐ [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) (Medium) - *O(n^2) DP / O(n log n) patience*
3. ☐ [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) (Medium) - *0/1 knapsack boolean*
4. ☐ [Unique Paths](https://leetcode.com/problems/unique-paths/) (Medium) - *Grid DP*
5. ☐ [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) (Medium) - *Two-string DP*

**Optional extras** (do these only after the core list):

* ☐ [Longest String Chain](https://leetcode.com/problems/longest-string-chain/) (Medium) - *LIS-style DP on sorted words*
* ☐ [Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/) (Medium) - *Grid DP (min)*

**Revision block:**

* **+1 day (Day 19):** Longest Palindromic Substring, Palindromic Substrings, Decode Ways, Coin Change, Maximum Product Subarray
* **+3 days (Day 17):** Graph Valid Tree, Number of Connected Components in an Undirected Graph, Redundant Connection, Word Ladder, Network Delay Time, Min Cost to Connect All Points
* **+7 days (Day 13):** Subsets, Combination Sum, Permutations, Subsets II, Combination Sum II, Letter Combinations of a Phone Number
* **+14 days (bonus) (Day 6):** Search in Rotated Sorted Array, Time Based Key-Value Store, Median of Two Sorted Arrays, Reverse Linked List, Merge Two Sorted Lists, Reorder List, Remove Nth Node From End of List

**Checkpoint:** Explain why 0/1 knapsack loops the capacity downward in a 1D array while unbounded loops upward.


---

## Day 21: DP 2D II

**Topic(s):** [Dynamic Programming 2D](#topic-14-dynamic-programming-2d)  
**Sub-patterns today:** state machines, counting knapsacks, sign-choice reduction, string interleaving, edit distance, subsequence counting  
**Theory / templates to review first:** Topic 14 sections 3,6,8  

**New problems (Core)** - attempt in this order:

1. ☐ [Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) (Medium) - *State-machine DP*
2. ☐ [Coin Change II](https://leetcode.com/problems/coin-change-ii/) (Medium) - *Unbounded knapsack (count)*
3. ☐ [Target Sum](https://leetcode.com/problems/target-sum/) (Medium) - *0/1 knapsack with sign choices*
4. ☐ [Interleaving String](https://leetcode.com/problems/interleaving-string/) (Medium) - *2D boolean DP*
5. ☐ [Edit Distance](https://leetcode.com/problems/edit-distance/) (Medium) - *Two-string DP with 3 operations*
6. ☐ [Distinct Subsequences](https://leetcode.com/problems/distinct-subsequences/) (Hard) - *Two-string counting DP*

**Optional extras** (do these only after the core list):

* ☐ [Unique Paths II](https://leetcode.com/problems/unique-paths-ii/) (Medium) - *Grid DP with obstacles*
* ☐ [Maximal Square](https://leetcode.com/problems/maximal-square/) (Medium) - *Grid DP with min of neighbors*

**Revision block:**

* **+1 day (Day 20):** Word Break, Longest Increasing Subsequence, Partition Equal Subset Sum, Unique Paths, Longest Common Subsequence
* **+3 days (Day 18):** Reconstruct Itinerary, Swim in Rising Water, Alien Dictionary, Cheapest Flights Within K Stops, Climbing Stairs, Min Cost Climbing Stairs, House Robber, House Robber II
* **+7 days (Day 14):** Word Search, Palindrome Partitioning, N-Queens, Number of Islands, Max Area of Island, Clone Graph
* **+14 days (bonus) (Day 7):** Copy List with Random Pointer, Add Two Numbers, Linked List Cycle, Find the Duplicate Number, LRU Cache, Merge k Sorted Lists, Reverse Nodes in k-Group

**Checkpoint:** Fill the Edit Distance table for 'ab' -> 'b' by hand.


---

## Day 22: DP 2D III (hard) + Greedy I

**Topic(s):** [Dynamic Programming 2D](#topic-14-dynamic-programming-2d), [Greedy](#topic-15-greedy)  
**Sub-patterns today:** memoized DFS on DAG, interval DP, regex DP; Kadane, reach, BFS-window greedy  
**Theory / templates to review first:** Topic 14 section 3 (interval DP); Topic 15 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Longest Increasing Path in a Matrix](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/) (Hard) - *DFS + memoization on grid*
2. ☐ [Burst Balloons](https://leetcode.com/problems/burst-balloons/) (Hard) - *Interval DP*
3. ☐ [Regular Expression Matching](https://leetcode.com/problems/regular-expression-matching/) (Hard) - *Two-string DP with '*'*
4. ☐ [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) (Medium) - *Kadane's algorithm*
5. ☐ [Jump Game](https://leetcode.com/problems/jump-game/) (Medium) - *Furthest reachable*
6. ☐ [Jump Game II](https://leetcode.com/problems/jump-game-ii/) (Medium) - *BFS-by-levels greedy*

**Revision block:**

* **+1 day (Day 21):** Best Time to Buy and Sell Stock with Cooldown, Coin Change II, Target Sum, Interleaving String, Edit Distance, Distinct Subsequences
* **+3 days (Day 19):** Longest Palindromic Substring, Palindromic Substrings, Decode Ways, Coin Change, Maximum Product Subarray
* **+7 days (Day 15):** Walls and Gates, Rotting Oranges, Pacific Atlantic Water Flow, Surrounded Regions, Course Schedule, Course Schedule II
* **+14 days (bonus) (Day 8):** buffer day, redo your ★ problems instead.

**Checkpoint:** For Burst Balloons explain why choosing the LAST balloon to burst makes subproblems independent.


---

## Day 23: Greedy II + Intervals I

**Topic(s):** [Greedy](#topic-15-greedy), [Intervals](#topic-16-intervals)  
**Sub-patterns today:** proof-driven greedy, ordered counts, range tracking; sort + merge  
**Theory / templates to review first:** Topic 15 sections 3,6; Topic 16 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Gas Station](https://leetcode.com/problems/gas-station/) (Medium) - *Running surplus / reset start*
2. ☐ [Hand of Straights](https://leetcode.com/problems/hand-of-straights/) (Medium) - *Greedy with ordered counts*
3. ☐ [Merge Triplets to Form Target Triplet](https://leetcode.com/problems/merge-triplets-to-form-target-triplet/) (Medium) - *Filter then check*
4. ☐ [Partition Labels](https://leetcode.com/problems/partition-labels/) (Medium) - *Last occurrence greedy*
5. ☐ [Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/) (Medium) - *Range of possible open counts*
6. ☐ [Insert Interval](https://leetcode.com/problems/insert-interval/) (Medium) - *Linear scan: before/overlap/after*
7. ☐ [Merge Intervals](https://leetcode.com/problems/merge-intervals/) (Medium) - *Sort by start + merge*
8. ☐ [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) (Medium) - *Sort by end, greedy keep*

**Optional extras** (do these only after the core list):

* ☐ [Assign Cookies](https://leetcode.com/problems/assign-cookies/) (Easy) - *Sort + greedy match*
* ☐ [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/) (Medium) - *Sum of positive gains*

**Revision block:**

* **+1 day (Day 22):** Longest Increasing Path in a Matrix, Burst Balloons, Regular Expression Matching, Maximum Subarray, Jump Game, Jump Game II
* **+3 days (Day 20):** Word Break, Longest Increasing Subsequence, Partition Equal Subset Sum, Unique Paths, Longest Common Subsequence
* **+7 days (Day 16):** buffer day, redo your ★ problems instead.
* **+14 days (bonus) (Day 9):** Invert Binary Tree, Maximum Depth of Binary Tree, Diameter of Binary Tree, Balanced Binary Tree, Same Tree, Subtree of Another Tree, Lowest Common Ancestor of a Binary Search Tree

**Checkpoint:** Give an informal exchange argument for why Non-overlapping Intervals sorts by END time.


---

## Day 24: Intervals II + Math & Geometry I

**Topic(s):** [Intervals](#topic-16-intervals), [Math and Geometry](#topic-17-math-and-geometry)  
**Sub-patterns today:** sweep line, heap of end times, offline queries; matrix in-place transforms, carries  
**Theory / templates to review first:** Topic 16 section 3,6; Topic 17 sections 1-5  

**New problems (Core)** - attempt in this order:

1. ☐ [Meeting Rooms](https://leetcode.com/problems/meeting-rooms/) 🔒 (Easy) - *Sort + adjacent overlap check*
2. ☐ [Meeting Rooms II](https://leetcode.com/problems/meeting-rooms-ii/) 🔒 (Medium) - *Sweep line / min-heap of end times*
3. ☐ [Minimum Interval to Include Each Query](https://leetcode.com/problems/minimum-interval-to-include-each-query/) (Hard) - *Offline queries + heap*
4. ☐ [Rotate Image](https://leetcode.com/problems/rotate-image/) (Medium) - *Transpose + reverse*
5. ☐ [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/) (Medium) - *Four shrinking boundaries*
6. ☐ [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/) (Medium) - *Use first row/col as markers*
7. ☐ [Happy Number](https://leetcode.com/problems/happy-number/) (Easy) - *Cycle detection on number sequence*
8. ☐ [Plus One](https://leetcode.com/problems/plus-one/) (Easy) - *Carry simulation*

**Optional extras** (do these only after the core list):

* ☐ [Summary Ranges](https://leetcode.com/problems/summary-ranges/) (Easy) - *Consecutive grouping*
* ☐ [Transpose Matrix](https://leetcode.com/problems/transpose-matrix/) (Easy) - *Matrix indexing*

**Revision block:**

* **+1 day (Day 23):** Gas Station, Hand of Straights, Merge Triplets to Form Target Triplet, Partition Labels, Valid Parenthesis String, Insert Interval, Merge Intervals, Non-overlapping Intervals
* **+3 days (Day 21):** Best Time to Buy and Sell Stock with Cooldown, Coin Change II, Target Sum, Interleaving String, Edit Distance, Distinct Subsequences
* **+7 days (Day 17):** Graph Valid Tree, Number of Connected Components in an Undirected Graph, Redundant Connection, Word Ladder, Network Delay Time, Min Cost to Connect All Points
* **+14 days (bonus) (Day 10):** Binary Tree Level Order Traversal, Binary Tree Right Side View, Count Good Nodes in Binary Tree, Validate Binary Search Tree, Kth Smallest Element in a BST, Construct Binary Tree from Preorder and Inorder Traversal

**Checkpoint:** Write the interval overlap condition and justify the < vs <= choice for meeting rooms.


---

## Day 25: Math & Geometry II + Bit Manipulation

**Topic(s):** [Math and Geometry](#topic-17-math-and-geometry), [Bit Manipulation](#topic-18-bit-manipulation)  
**Sub-patterns today:** fast power, string multiplication, point counting; XOR, masks, carries  
**Theory / templates to review first:** Topic 17 sections 3,8; Topic 18 sections 1-8  

**New problems (Core)** - attempt in this order:

1. ☐ [Pow(x, n)](https://leetcode.com/problems/powx-n/) (Medium) - *Fast exponentiation*
2. ☐ [Multiply Strings](https://leetcode.com/problems/multiply-strings/) (Medium) - *Grade-school multiplication*
3. ☐ [Detect Squares](https://leetcode.com/problems/detect-squares/) (Medium) - *Hash map of points + diagonal*
4. ☐ [Single Number](https://leetcode.com/problems/single-number/) (Easy) - *XOR cancellation*
5. ☐ [Number of 1 Bits](https://leetcode.com/problems/number-of-1-bits/) (Easy) - *n & (n-1)*
6. ☐ [Counting Bits](https://leetcode.com/problems/counting-bits/) (Easy) - *DP on bits*
7. ☐ [Reverse Bits](https://leetcode.com/problems/reverse-bits/) (Easy) - *Shift and OR*
8. ☐ [Missing Number](https://leetcode.com/problems/missing-number/) (Easy) - *XOR or sum formula*
9. ☐ [Sum of Two Integers](https://leetcode.com/problems/sum-of-two-integers/) (Medium) - *XOR + carry*
10. ☐ [Reverse Integer](https://leetcode.com/problems/reverse-integer/) (Medium) - *Digit math + overflow check*

**Revision block:**

* **+1 day (Day 24):** Meeting Rooms, Meeting Rooms II, Minimum Interval to Include Each Query, Rotate Image, Spiral Matrix, Set Matrix Zeroes, Happy Number, Plus One
* **+3 days (Day 22):** Longest Increasing Path in a Matrix, Burst Balloons, Regular Expression Matching, Maximum Subarray, Jump Game, Jump Game II
* **+7 days (Day 18):** Reconstruct Itinerary, Swim in Rising Water, Alien Dictionary, Cheapest Flights Within K Stops, Climbing Stairs, Min Cost Climbing Stairs, House Robber, House Robber II
* **+14 days (bonus) (Day 11):** Binary Tree Maximum Path Sum, Serialize and Deserialize Binary Tree, Kth Largest Element in a Stream, Last Stone Weight, K Closest Points to Origin, Kth Largest Element in an Array

**Checkpoint:** Explain n & (n-1), n & -n, and why XOR finds a single unpaired number.


---

## Day 26: Buffer & Consolidation 3 (Days 17-25)

**Topic(s):** [Advanced Graphs](#topic-12-advanced-graphs), [Dynamic Programming 1D](#topic-13-dynamic-programming-1d), [Dynamic Programming 2D](#topic-14-dynamic-programming-2d), [Greedy](#topic-15-greedy), [Intervals](#topic-16-intervals), [Math and Geometry](#topic-17-math-and-geometry), [Bit Manipulation](#topic-18-bit-manipulation)  
**Sub-patterns today:** weak-spot repair; optional extras for DP/greedy/intervals  
**Theory / templates to review first:** Review Topic 13-16 'Common patterns' and 'Common mistakes'  

**New problems (Core):** none. Buffer day.


**Optional extras** (do these only after the core list):

* ☐ [Candy](https://leetcode.com/problems/candy/) (Hard) - *Two-pass greedy*
* ☐ [Boats to Save People](https://leetcode.com/problems/boats-to-save-people/) (Medium) - *Sort + two pointers greedy*
* ☐ [Interval List Intersections](https://leetcode.com/problems/interval-list-intersections/) (Medium) - *Two pointers across lists*
* ☐ [Car Pooling](https://leetcode.com/problems/car-pooling/) (Medium) - *Difference array / sweep*
* ☐ [Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/) (Medium) - *Sort by end greedy*
* ☐ [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/) (Medium) - *LCS with reversed string / interval DP*
* ☐ [Delete Operation for Two Strings](https://leetcode.com/problems/delete-operation-for-two-strings/) (Medium) - *LCS-derived*
* ☐ [Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) (Medium) - *Floyd-Warshall*

**Revision block:**

* **+1 day (Day 25):** Pow(x, n), Multiply Strings, Detect Squares, Single Number, Number of 1 Bits, Counting Bits, Reverse Bits, Missing Number, Sum of Two Integers, Reverse Integer
* **+3 days (Day 23):** Gas Station, Hand of Straights, Merge Triplets to Form Target Triplet, Partition Labels, Valid Parenthesis String, Insert Interval, Merge Intervals, Non-overlapping Intervals
* **+7 days (Day 19):** Longest Palindromic Substring, Palindromic Substrings, Decode Ways, Coin Change, Maximum Product Subarray
* **+14 days (bonus) (Day 12):** Task Scheduler, Design Twitter, Find Median from Data Stream, Implement Trie (Prefix Tree), Design Add and Search Words Data Structure, Word Search II

**Checkpoint:** For 5 random DP problems, say state/recurrence/base case within 3 minutes WITHOUT coding.


---

## Day 27: Mixed Pattern-Recognition Day + remaining extras

**Topic(s):** [Math and Geometry](#topic-17-math-and-geometry), [Bit Manipulation](#topic-18-bit-manipulation)  
**Sub-patterns today:** identify the pattern from the statement only  
**Theory / templates to review first:** Pattern cheat-sheet in Part 0  

**New problems (Core):** none. Buffer day.


**Optional extras** (do these only after the core list):

* ☐ [Spiral Matrix II](https://leetcode.com/problems/spiral-matrix-ii/) (Medium) - *Spiral generation*
* ☐ [Add Strings](https://leetcode.com/problems/add-strings/) (Easy) - *Carry simulation on strings*
* ☐ [Count Primes](https://leetcode.com/problems/count-primes/) (Medium) - *Sieve of Eratosthenes*
* ☐ [Palindrome Number](https://leetcode.com/problems/palindrome-number/) (Easy) - *Reverse half of the number*
* ☐ [Power of Two](https://leetcode.com/problems/power-of-two/) (Easy) - *n & (n-1) == 0*
* ☐ [Hamming Distance](https://leetcode.com/problems/hamming-distance/) (Easy) - *XOR + popcount*
* ☐ [Single Number II](https://leetcode.com/problems/single-number-ii/) (Medium) - *Bit counts mod 3*
* ☐ [Single Number III](https://leetcode.com/problems/single-number-iii/) (Medium) - *XOR + lowest set bit split*

**Revision block:**

* **+1 day (Day 26):** buffer day, redo your ★ problems instead.
* **+3 days (Day 24):** Meeting Rooms, Meeting Rooms II, Minimum Interval to Include Each Query, Rotate Image, Spiral Matrix, Set Matrix Zeroes, Happy Number, Plus One
* **+7 days (Day 20):** Word Break, Longest Increasing Subsequence, Partition Equal Subset Sum, Unique Paths, Longest Common Subsequence
* **+14 days (bonus) (Day 13):** Subsets, Combination Sum, Permutations, Subsets II, Combination Sum II, Letter Combinations of a Phone Number

**Checkpoint:** Take 10 core problems you solved earlier at random; for each write 'pattern + clue + complexity' in 2 minutes, then solve 3 of them.


---

## Day 28: Final Review and Mock Interviews

**Topic(s):** all topics  
**Sub-patterns today:** timed mixed practice  
**Theory / templates to review first:** All 'Common mistakes' sections  

**New problems (Core):** none. Buffer day.


**Revision block:**

* **+1 day (Day 27):** buffer day, redo your ★ problems instead.
* **+3 days (Day 25):** Pow(x, n), Multiply Strings, Detect Squares, Single Number, Number of 1 Bits, Counting Bits, Reverse Bits, Missing Number, Sum of Two Integers, Reverse Integer
* **+7 days (Day 21):** Best Time to Buy and Sell Stock with Cooldown, Coin Change II, Target Sum, Interleaving String, Edit Distance, Distinct Subsequences
* **+14 days (bonus) (Day 14):** Word Search, Palindrome Partitioning, N-Queens, Number of Islands, Max Area of Island, Clone Graph

**Checkpoint:** Do 2 timed mocks (45 minutes each, 1 medium + 1 hard-ish problem you haven't seen). Review the ★ list.


---

### After Day 28: keeping it alive

Keep a weekly rhythm: 2 unseen problems from the optional list or fresh LeetCode problems (tagged by topic), 2 revision problems from your ★ list, 1 timed mock. Revisit each core problem at 30 and 60 days. See Part 3 for what mastery looks like.


---

# Part 3: Mastery, Tracking and Appendices

## What mastery looks like (self-assessment)

Rate yourself honestly per topic every two weeks. Mark a topic "solid" only if you tick **all** boxes.

| Skill | Test |
|---|---|
| ☐ Recognition | Shown 5 unseen problems from the topic, you name the pattern and the clue for 4 of them within 3 minutes each. |
| ☐ Templates | You write the topic's main template from a blank file with no syntax errors. |
| ☐ Derivation | For any core problem, you can state brute force → bottleneck → improvement aloud. |
| ☐ Independence | You solve a *previously solved* medium in under 25 minutes with no notes. |
| ☐ Transfer | You solve an *unseen* medium of this topic in under 45 minutes at least half the time. |
| ☐ Debugging | You find a seeded bug in someone else's solution via a small dry run in under 10 minutes. |
| ☐ Complexity | You state and justify time/space complexity, including hidden costs (string copies, sorting, recursion stack). |

**If you are below "solid" on a topic:** do 3-5 unseen problems from LeetCode's topic tag (start with Medium), redo your ★ list, and re-read sections 2, 3, and 8 of the lesson.

## Weekly maintenance after the 28 days

1. **2 new problems** per topic you rated weakest (use LeetCode topic tags).
2. **Spaced revision**: re-solve the ★ list at 30 and 60 days.
3. **1 timed mock/week**: 45 minutes, 1-2 unseen problems, think aloud, then write a post-mortem.
4. **Mistake log**: for every failed problem record *why* (missed clue / wrong pattern / bug / edge case / complexity) and one sentence on how to avoid it. Review the log weekly; patterns in your own mistakes are the best curriculum.

## When you are stuck: a ladder of help

1. Re-read the statement; write a 3-element example and solve it by hand.
2. Write the brute force, even if too slow.
3. Ask: "what do I recompute or re-search?" and "what is the constraint hinting at?" (see the cheat sheets in Part 0).
4. Look up only the **pattern name** (not the solution), then attempt again.
5. Read **one** hint or the first paragraph of an editorial; close it; code from your own understanding.
6. After solving, write 3 lines: pattern, key insight, complexity. Add ★ if you needed steps 4-5.

## Debugging checklist (C++)

* Compile with warnings: `g++ -std=c++17 -Wall -Wextra -fsanitize=address,undefined -g sol.cpp`. Sanitizers catch out-of-bounds, null dereferences and signed overflow.
* Test: empty/size 1, duplicates, negatives, maximum sizes, already sorted/reverse sorted.
* Add temporary prints of loop variables; remove them before submitting.
* For recursion, print `depth, args, return value`.
* Compare against a brute force on random small inputs ("stress test") when a solution passes samples but fails hidden tests.

## A realistic note on the schedule

* The 28 days assume 4-6 focused hours. If you take 5 hours on a single hard problem, that is normal; use the buffer days (8, 16, 26) and push the plan back rather than skipping revision.
* Hard problems (marked **H**) are often better understood by *reading the editorial after a real attempt* and re-implementing the next day. Don't count a problem as solved if you copied it.
* Quality beats count. 5 problems understood deeply beat 10 half-understood.


## Appendix A: Master tracker (all 150 core problems)

Tick *Solved* when you solve it independently. Tick *R1/R3/R7* when revision is done. ★ = struggled.

| # | Problem | Topic | Solved | R1 | R3 | R7 | ★ |
|---|---|---|---|---|---|---|---|
| 1 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | Arrays and Hashing | ☐ | ☐ | ☐ | ☐ | ☐ |
| 2 | [Valid Anagram](https://leetcode.com/problems/valid-anagram/) | Arrays and Hashing | ☐ | ☐ | ☐ | ☐ | ☐ |
| 3 | [Two Sum](https://leetcode.com/problems/two-sum/) | Arrays and Hashing | ☐ | ☐ | ☐ | ☐ | ☐ |
| 4 | [Group Anagrams](https://leetcode.com/problems/group-anagrams/) | Arrays and Hashing | ☐ | ☐ | ☐ | ☐ | ☐ |
| 5 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | Arrays and Hashing | ☐ | ☐ | ☐ | ☐ | ☐ |
| 6 | [Encode and Decode Strings](https://leetcode.com/problems/encode-and-decode-strings/) | Arrays and Hashing | ☐ | ☐ | ☐ | ☐ | ☐ |
| 7 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Arrays and Hashing | ☐ | ☐ | ☐ | ☐ | ☐ |
| 8 | [Valid Sudoku](https://leetcode.com/problems/valid-sudoku/) | Arrays and Hashing | ☐ | ☐ | ☐ | ☐ | ☐ |
| 9 | [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | Arrays and Hashing | ☐ | ☐ | ☐ | ☐ | ☐ |
| 10 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Two Pointers | ☐ | ☐ | ☐ | ☐ | ☐ |
| 11 | [Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | Two Pointers | ☐ | ☐ | ☐ | ☐ | ☐ |
| 12 | [3Sum](https://leetcode.com/problems/3sum/) | Two Pointers | ☐ | ☐ | ☐ | ☐ | ☐ |
| 13 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | Two Pointers | ☐ | ☐ | ☐ | ☐ | ☐ |
| 14 | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | Two Pointers | ☐ | ☐ | ☐ | ☐ | ☐ |
| 15 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Sliding Window | ☐ | ☐ | ☐ | ☐ | ☐ |
| 16 | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | Sliding Window | ☐ | ☐ | ☐ | ☐ | ☐ |
| 17 | [Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/) | Sliding Window | ☐ | ☐ | ☐ | ☐ | ☐ |
| 18 | [Permutation in String](https://leetcode.com/problems/permutation-in-string/) | Sliding Window | ☐ | ☐ | ☐ | ☐ | ☐ |
| 19 | [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) | Sliding Window | ☐ | ☐ | ☐ | ☐ | ☐ |
| 20 | [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) | Sliding Window | ☐ | ☐ | ☐ | ☐ | ☐ |
| 21 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Stack | ☐ | ☐ | ☐ | ☐ | ☐ |
| 22 | [Min Stack](https://leetcode.com/problems/min-stack/) | Stack | ☐ | ☐ | ☐ | ☐ | ☐ |
| 23 | [Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/) | Stack | ☐ | ☐ | ☐ | ☐ | ☐ |
| 24 | [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | Stack | ☐ | ☐ | ☐ | ☐ | ☐ |
| 25 | [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | Stack | ☐ | ☐ | ☐ | ☐ | ☐ |
| 26 | [Car Fleet](https://leetcode.com/problems/car-fleet/) | Stack | ☐ | ☐ | ☐ | ☐ | ☐ |
| 27 | [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) | Stack | ☐ | ☐ | ☐ | ☐ | ☐ |
| 28 | [Binary Search](https://leetcode.com/problems/binary-search/) | Binary Search | ☐ | ☐ | ☐ | ☐ | ☐ |
| 29 | [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) | Binary Search | ☐ | ☐ | ☐ | ☐ | ☐ |
| 30 | [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | Binary Search | ☐ | ☐ | ☐ | ☐ | ☐ |
| 31 | [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | Binary Search | ☐ | ☐ | ☐ | ☐ | ☐ |
| 32 | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | Binary Search | ☐ | ☐ | ☐ | ☐ | ☐ |
| 33 | [Time Based Key-Value Store](https://leetcode.com/problems/time-based-key-value-store/) | Binary Search | ☐ | ☐ | ☐ | ☐ | ☐ |
| 34 | [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/) | Binary Search | ☐ | ☐ | ☐ | ☐ | ☐ |
| 35 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 36 | [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 37 | [Reorder List](https://leetcode.com/problems/reorder-list/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 38 | [Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 39 | [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 40 | [Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 41 | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 42 | [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 43 | [LRU Cache](https://leetcode.com/problems/lru-cache/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 44 | [Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 45 | [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/) | Linked List | ☐ | ☐ | ☐ | ☐ | ☐ |
| 46 | [Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 47 | [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 48 | [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 49 | [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 50 | [Same Tree](https://leetcode.com/problems/same-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 51 | [Subtree of Another Tree](https://leetcode.com/problems/subtree-of-another-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 52 | [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 53 | [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 54 | [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 55 | [Count Good Nodes in Binary Tree](https://leetcode.com/problems/count-good-nodes-in-binary-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 56 | [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 57 | [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 58 | [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 59 | [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 60 | [Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) | Trees | ☐ | ☐ | ☐ | ☐ | ☐ |
| 61 | [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream/) | Heap and Priority Queue | ☐ | ☐ | ☐ | ☐ | ☐ |
| 62 | [Last Stone Weight](https://leetcode.com/problems/last-stone-weight/) | Heap and Priority Queue | ☐ | ☐ | ☐ | ☐ | ☐ |
| 63 | [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin/) | Heap and Priority Queue | ☐ | ☐ | ☐ | ☐ | ☐ |
| 64 | [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) | Heap and Priority Queue | ☐ | ☐ | ☐ | ☐ | ☐ |
| 65 | [Task Scheduler](https://leetcode.com/problems/task-scheduler/) | Heap and Priority Queue | ☐ | ☐ | ☐ | ☐ | ☐ |
| 66 | [Design Twitter](https://leetcode.com/problems/design-twitter/) | Heap and Priority Queue | ☐ | ☐ | ☐ | ☐ | ☐ |
| 67 | [Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) | Heap and Priority Queue | ☐ | ☐ | ☐ | ☐ | ☐ |
| 68 | [Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) | Tries | ☐ | ☐ | ☐ | ☐ | ☐ |
| 69 | [Design Add and Search Words Data Structure](https://leetcode.com/problems/design-add-and-search-words-data-structure/) | Tries | ☐ | ☐ | ☐ | ☐ | ☐ |
| 70 | [Word Search II](https://leetcode.com/problems/word-search-ii/) | Tries | ☐ | ☐ | ☐ | ☐ | ☐ |
| 71 | [Subsets](https://leetcode.com/problems/subsets/) | Backtracking | ☐ | ☐ | ☐ | ☐ | ☐ |
| 72 | [Combination Sum](https://leetcode.com/problems/combination-sum/) | Backtracking | ☐ | ☐ | ☐ | ☐ | ☐ |
| 73 | [Permutations](https://leetcode.com/problems/permutations/) | Backtracking | ☐ | ☐ | ☐ | ☐ | ☐ |
| 74 | [Subsets II](https://leetcode.com/problems/subsets-ii/) | Backtracking | ☐ | ☐ | ☐ | ☐ | ☐ |
| 75 | [Combination Sum II](https://leetcode.com/problems/combination-sum-ii/) | Backtracking | ☐ | ☐ | ☐ | ☐ | ☐ |
| 76 | [Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | Backtracking | ☐ | ☐ | ☐ | ☐ | ☐ |
| 77 | [Word Search](https://leetcode.com/problems/word-search/) | Backtracking | ☐ | ☐ | ☐ | ☐ | ☐ |
| 78 | [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/) | Backtracking | ☐ | ☐ | ☐ | ☐ | ☐ |
| 79 | [N-Queens](https://leetcode.com/problems/n-queens/) | Backtracking | ☐ | ☐ | ☐ | ☐ | ☐ |
| 80 | [Number of Islands](https://leetcode.com/problems/number-of-islands/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 81 | [Max Area of Island](https://leetcode.com/problems/max-area-of-island/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 82 | [Clone Graph](https://leetcode.com/problems/clone-graph/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 83 | [Walls and Gates](https://leetcode.com/problems/walls-and-gates/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 84 | [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 85 | [Pacific Atlantic Water Flow](https://leetcode.com/problems/pacific-atlantic-water-flow/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 86 | [Surrounded Regions](https://leetcode.com/problems/surrounded-regions/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 87 | [Course Schedule](https://leetcode.com/problems/course-schedule/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 88 | [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 89 | [Graph Valid Tree](https://leetcode.com/problems/graph-valid-tree/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 90 | [Number of Connected Components in an Undirected Graph](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 91 | [Redundant Connection](https://leetcode.com/problems/redundant-connection/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 92 | [Word Ladder](https://leetcode.com/problems/word-ladder/) | Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 93 | [Network Delay Time](https://leetcode.com/problems/network-delay-time/) | Advanced Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 94 | [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/) | Advanced Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 95 | [Reconstruct Itinerary](https://leetcode.com/problems/reconstruct-itinerary/) | Advanced Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 96 | [Swim in Rising Water](https://leetcode.com/problems/swim-in-rising-water/) | Advanced Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 97 | [Alien Dictionary](https://leetcode.com/problems/alien-dictionary/) | Advanced Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 98 | [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | Advanced Graphs | ☐ | ☐ | ☐ | ☐ | ☐ |
| 99 | [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 100 | [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 101 | [House Robber](https://leetcode.com/problems/house-robber/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 102 | [House Robber II](https://leetcode.com/problems/house-robber-ii/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 103 | [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 104 | [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 105 | [Decode Ways](https://leetcode.com/problems/decode-ways/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 106 | [Coin Change](https://leetcode.com/problems/coin-change/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 107 | [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 108 | [Word Break](https://leetcode.com/problems/word-break/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 109 | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 110 | [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) | Dynamic Programming 1D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 111 | [Unique Paths](https://leetcode.com/problems/unique-paths/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 112 | [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 113 | [Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 114 | [Coin Change II](https://leetcode.com/problems/coin-change-ii/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 115 | [Target Sum](https://leetcode.com/problems/target-sum/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 116 | [Interleaving String](https://leetcode.com/problems/interleaving-string/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 117 | [Edit Distance](https://leetcode.com/problems/edit-distance/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 118 | [Distinct Subsequences](https://leetcode.com/problems/distinct-subsequences/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 119 | [Longest Increasing Path in a Matrix](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 120 | [Burst Balloons](https://leetcode.com/problems/burst-balloons/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 121 | [Regular Expression Matching](https://leetcode.com/problems/regular-expression-matching/) | Dynamic Programming 2D | ☐ | ☐ | ☐ | ☐ | ☐ |
| 122 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) | Greedy | ☐ | ☐ | ☐ | ☐ | ☐ |
| 123 | [Jump Game](https://leetcode.com/problems/jump-game/) | Greedy | ☐ | ☐ | ☐ | ☐ | ☐ |
| 124 | [Jump Game II](https://leetcode.com/problems/jump-game-ii/) | Greedy | ☐ | ☐ | ☐ | ☐ | ☐ |
| 125 | [Gas Station](https://leetcode.com/problems/gas-station/) | Greedy | ☐ | ☐ | ☐ | ☐ | ☐ |
| 126 | [Hand of Straights](https://leetcode.com/problems/hand-of-straights/) | Greedy | ☐ | ☐ | ☐ | ☐ | ☐ |
| 127 | [Merge Triplets to Form Target Triplet](https://leetcode.com/problems/merge-triplets-to-form-target-triplet/) | Greedy | ☐ | ☐ | ☐ | ☐ | ☐ |
| 128 | [Partition Labels](https://leetcode.com/problems/partition-labels/) | Greedy | ☐ | ☐ | ☐ | ☐ | ☐ |
| 129 | [Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/) | Greedy | ☐ | ☐ | ☐ | ☐ | ☐ |
| 130 | [Insert Interval](https://leetcode.com/problems/insert-interval/) | Intervals | ☐ | ☐ | ☐ | ☐ | ☐ |
| 131 | [Merge Intervals](https://leetcode.com/problems/merge-intervals/) | Intervals | ☐ | ☐ | ☐ | ☐ | ☐ |
| 132 | [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) | Intervals | ☐ | ☐ | ☐ | ☐ | ☐ |
| 133 | [Meeting Rooms](https://leetcode.com/problems/meeting-rooms/) | Intervals | ☐ | ☐ | ☐ | ☐ | ☐ |
| 134 | [Meeting Rooms II](https://leetcode.com/problems/meeting-rooms-ii/) | Intervals | ☐ | ☐ | ☐ | ☐ | ☐ |
| 135 | [Minimum Interval to Include Each Query](https://leetcode.com/problems/minimum-interval-to-include-each-query/) | Intervals | ☐ | ☐ | ☐ | ☐ | ☐ |
| 136 | [Rotate Image](https://leetcode.com/problems/rotate-image/) | Math and Geometry | ☐ | ☐ | ☐ | ☐ | ☐ |
| 137 | [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/) | Math and Geometry | ☐ | ☐ | ☐ | ☐ | ☐ |
| 138 | [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/) | Math and Geometry | ☐ | ☐ | ☐ | ☐ | ☐ |
| 139 | [Happy Number](https://leetcode.com/problems/happy-number/) | Math and Geometry | ☐ | ☐ | ☐ | ☐ | ☐ |
| 140 | [Plus One](https://leetcode.com/problems/plus-one/) | Math and Geometry | ☐ | ☐ | ☐ | ☐ | ☐ |
| 141 | [Pow(x, n)](https://leetcode.com/problems/powx-n/) | Math and Geometry | ☐ | ☐ | ☐ | ☐ | ☐ |
| 142 | [Multiply Strings](https://leetcode.com/problems/multiply-strings/) | Math and Geometry | ☐ | ☐ | ☐ | ☐ | ☐ |
| 143 | [Detect Squares](https://leetcode.com/problems/detect-squares/) | Math and Geometry | ☐ | ☐ | ☐ | ☐ | ☐ |
| 144 | [Single Number](https://leetcode.com/problems/single-number/) | Bit Manipulation | ☐ | ☐ | ☐ | ☐ | ☐ |
| 145 | [Number of 1 Bits](https://leetcode.com/problems/number-of-1-bits/) | Bit Manipulation | ☐ | ☐ | ☐ | ☐ | ☐ |
| 146 | [Counting Bits](https://leetcode.com/problems/counting-bits/) | Bit Manipulation | ☐ | ☐ | ☐ | ☐ | ☐ |
| 147 | [Reverse Bits](https://leetcode.com/problems/reverse-bits/) | Bit Manipulation | ☐ | ☐ | ☐ | ☐ | ☐ |
| 148 | [Missing Number](https://leetcode.com/problems/missing-number/) | Bit Manipulation | ☐ | ☐ | ☐ | ☐ | ☐ |
| 149 | [Sum of Two Integers](https://leetcode.com/problems/sum-of-two-integers/) | Bit Manipulation | ☐ | ☐ | ☐ | ☐ | ☐ |
| 150 | [Reverse Integer](https://leetcode.com/problems/reverse-integer/) | Bit Manipulation | ☐ | ☐ | ☐ | ☐ | ☐ |

## Appendix B: Optional extras index

* ☐ [Contains Duplicate II](https://leetcode.com/problems/contains-duplicate-ii/) - Arrays and Hashing (Easy)
* ☐ [Isomorphic Strings](https://leetcode.com/problems/isomorphic-strings/) - Arrays and Hashing (Easy)
* ☐ [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) - Arrays and Hashing (Medium)
* ☐ [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) - Two Pointers (Easy)
* ☐ [Move Zeroes](https://leetcode.com/problems/move-zeroes/) - Two Pointers (Easy)
* ☐ [Sort Colors](https://leetcode.com/problems/sort-colors/) - Two Pointers (Medium)
* ☐ [3Sum Closest](https://leetcode.com/problems/3sum-closest/) - Two Pointers (Medium)
* ☐ [Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i/) - Sliding Window (Easy)
* ☐ [Minimum Size Subarray Sum](https://leetcode.com/problems/minimum-size-subarray-sum/) - Sliding Window (Medium)
* ☐ [Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii/) - Sliding Window (Medium)
* ☐ [Fruit Into Baskets](https://leetcode.com/problems/fruit-into-baskets/) - Sliding Window (Medium)
* ☐ [Next Greater Element I](https://leetcode.com/problems/next-greater-element-i/) - Stack (Easy)
* ☐ [Asteroid Collision](https://leetcode.com/problems/asteroid-collision/) - Stack (Medium)
* ☐ [Decode String](https://leetcode.com/problems/decode-string/) - Stack (Medium)
* ☐ [Remove K Digits](https://leetcode.com/problems/remove-k-digits/) - Stack (Medium)
* ☐ [Search Insert Position](https://leetcode.com/problems/search-insert-position/) - Binary Search (Easy)
* ☐ [Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) - Binary Search (Medium)
* ☐ [Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) - Binary Search (Medium)
* ☐ [Find Peak Element](https://leetcode.com/problems/find-peak-element/) - Binary Search (Medium)
* ☐ [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/) - Linked List (Easy)
* ☐ [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/) - Linked List (Medium)
* ☐ [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/) - Linked List (Easy)
* ☐ [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs/) - Linked List (Medium)
* ☐ [Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) - Trees (Easy)
* ☐ [Path Sum](https://leetcode.com/problems/path-sum/) - Trees (Easy)
* ☐ [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) - Trees (Medium)
* ☐ [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) - Trees (Medium)
* ☐ [Path Sum III](https://leetcode.com/problems/path-sum-iii/) - Trees (Medium)
* ☐ [Sort Characters By Frequency](https://leetcode.com/problems/sort-characters-by-frequency/) - Heap and Priority Queue (Medium)
* ☐ [Reorganize String](https://leetcode.com/problems/reorganize-string/) - Heap and Priority Queue (Medium)
* ☐ [Find K Pairs with Smallest Sums](https://leetcode.com/problems/find-k-pairs-with-smallest-sums/) - Heap and Priority Queue (Medium)
* ☐ [Permutations II](https://leetcode.com/problems/permutations-ii/) - Backtracking (Medium)
* ☐ [Combinations](https://leetcode.com/problems/combinations/) - Backtracking (Medium)
* ☐ [Restore IP Addresses](https://leetcode.com/problems/restore-ip-addresses/) - Backtracking (Medium)
* ☐ [Partition to K Equal Sum Subsets](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/) - Backtracking (Medium)
* ☐ [Replace Words](https://leetcode.com/problems/replace-words/) - Tries (Medium)
* ☐ [Map Sum Pairs](https://leetcode.com/problems/map-sum-pairs/) - Tries (Medium)
* ☐ [Maximum XOR of Two Numbers in an Array](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/) - Tries (Medium)
* ☐ [Flood Fill](https://leetcode.com/problems/flood-fill/) - Graphs (Easy)
* ☐ [Number of Provinces](https://leetcode.com/problems/number-of-provinces/) - Graphs (Medium)
* ☐ [01 Matrix](https://leetcode.com/problems/01-matrix/) - Graphs (Medium)
* ☐ [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite/) - Graphs (Medium)
* ☐ [Accounts Merge](https://leetcode.com/problems/accounts-merge/) - Graphs (Medium)
* ☐ [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/) - Graphs (Medium)
* ☐ [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/) - Advanced Graphs (Medium)
* ☐ [Path with Maximum Probability](https://leetcode.com/problems/path-with-maximum-probability/) - Advanced Graphs (Medium)
* ☐ [Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) - Advanced Graphs (Medium)
* ☐ [Fibonacci Number](https://leetcode.com/problems/fibonacci-number/) - Dynamic Programming 1D (Easy)
* ☐ [Delete and Earn](https://leetcode.com/problems/delete-and-earn/) - Dynamic Programming 1D (Medium)
* ☐ [Perfect Squares](https://leetcode.com/problems/perfect-squares/) - Dynamic Programming 1D (Medium)
* ☐ [Longest String Chain](https://leetcode.com/problems/longest-string-chain/) - Dynamic Programming 1D (Medium)
* ☐ [Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/) - Dynamic Programming 2D (Medium)
* ☐ [Unique Paths II](https://leetcode.com/problems/unique-paths-ii/) - Dynamic Programming 2D (Medium)
* ☐ [Maximal Square](https://leetcode.com/problems/maximal-square/) - Dynamic Programming 2D (Medium)
* ☐ [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/) - Dynamic Programming 2D (Medium)
* ☐ [Delete Operation for Two Strings](https://leetcode.com/problems/delete-operation-for-two-strings/) - Dynamic Programming 2D (Medium)
* ☐ [Assign Cookies](https://leetcode.com/problems/assign-cookies/) - Greedy (Easy)
* ☐ [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/) - Greedy (Medium)
* ☐ [Candy](https://leetcode.com/problems/candy/) - Greedy (Hard)
* ☐ [Boats to Save People](https://leetcode.com/problems/boats-to-save-people/) - Greedy (Medium)
* ☐ [Summary Ranges](https://leetcode.com/problems/summary-ranges/) - Intervals (Easy)
* ☐ [Interval List Intersections](https://leetcode.com/problems/interval-list-intersections/) - Intervals (Medium)
* ☐ [Car Pooling](https://leetcode.com/problems/car-pooling/) - Intervals (Medium)
* ☐ [Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/) - Intervals (Medium)
* ☐ [Transpose Matrix](https://leetcode.com/problems/transpose-matrix/) - Math and Geometry (Easy)
* ☐ [Spiral Matrix II](https://leetcode.com/problems/spiral-matrix-ii/) - Math and Geometry (Medium)
* ☐ [Add Strings](https://leetcode.com/problems/add-strings/) - Math and Geometry (Easy)
* ☐ [Count Primes](https://leetcode.com/problems/count-primes/) - Math and Geometry (Medium)
* ☐ [Palindrome Number](https://leetcode.com/problems/palindrome-number/) - Math and Geometry (Easy)
* ☐ [Power of Two](https://leetcode.com/problems/power-of-two/) - Bit Manipulation (Easy)
* ☐ [Hamming Distance](https://leetcode.com/problems/hamming-distance/) - Bit Manipulation (Easy)
* ☐ [Single Number II](https://leetcode.com/problems/single-number-ii/) - Bit Manipulation (Medium)
* ☐ [Single Number III](https://leetcode.com/problems/single-number-iii/) - Bit Manipulation (Medium)
