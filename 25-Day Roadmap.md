# NeetCode 150: 25-Day Roadmap (C++) 🚀
**Theory → Patterns → Identification → C++ Templates → Questions (NC150 + Extra LC + GFG) → Daily Revision**

> Pace: **8-10 new problems/day** + **daily revision**. 23 learning days + 2 consolidation days.
> Every problem is tagged with a **pattern**. The goal is not "150 solved" but **"I see a problem and instantly know the pattern."**

---

## 0. Read This First

### 0.1 Links
- **NeetCode 150 list (videos + editor):** https://neetcode.io/practice/practice/neetcode150 (or neetcode.io → Practice → NeetCode 150)
- **LeetCode:** every problem below links to its LeetCode page.
- **NeetCode explanation pages** usually follow `https://neetcode.io/solutions/<same-leetcode-slug>` (I verified this format on a few, not all. If one 404s, open it from the NeetCode 150 list).
- **GFG:** GFG problem URLs contain numeric IDs, so I give the **exact title**. Search it at https://www.geeksforgeeks.org/explore (Practice → search box).
- 🔒 = LeetCode **premium**. Solve it free on NeetCode.io, or on LintCode.

### 0.2 Daily routine (about 7-8 hrs; scale as needed)

| Block | Time | What |
|---|---|---|
| **A. Revision** | 45 min | Re-solve yesterday's 2 ⭐ keepers + 1 from 3 days ago + 1 from 7 days ago (table in Section 4). From scratch, in C++, timed 15 min each. |
| **B. Learn** | 45 min | Read today's Theory + Pattern ID. **Type the templates from memory** (don't copy-paste). |
| **C. Solve** | 4-5 hrs | 8-10 problems. Max 25-30 min each (see protocol below). |
| **D. Log** | 15 min | For each problem write 1 line: `pattern | trigger words | mistake I made`. This notebook is your real asset. |

### 0.3 The 4-step solving protocol (for every problem)
1. **Brute force first** (say its complexity). If you can't, you haven't understood the problem.
2. **Find the waste**: what is recomputed / rescanned? That points to the pattern.
3. **Name the pattern + state it**: "monotonic stack: pop while top is smaller", "dp[i] = best ending at i".
4. **Code → dry run on a tiny example → edge cases** (empty, 1 element, duplicates, negatives, overflow).

**The 20-minute rule:** 20 min stuck → read only the **hint** column. Another 10 min stuck → watch/read the solution, then **close it and re-code from memory the same day**, and again after 3 days. Reading a solution without re-coding is worth about zero.

### 0.4 Marks
- ⭐ = **keeper** (revised later by the schedule)
- **Core** = NeetCode 150 problem. **Extra** = required to reach the daily 8-10. **Bonus** = optional if you have energy.

---

## 1. C++ Cheat Sheet (keep open)

```cpp
#include <bits/stdc++.h>
using namespace std;
```

| Need | C++ |
|---|---|
| Dynamic array | `vector<int> v(n, 0); v.push_back(x); v.back(); v.pop_back();` |
| 2D | `vector<vector<int>> g(r, vector<int>(c, 0));` |
| Sort | `sort(v.begin(), v.end());` desc: `sort(v.rbegin(), v.rend())` or `greater<int>()` |
| Custom sort | `sort(v.begin(), v.end(), [](auto&a, auto&b){ return a[1] < b[1]; });` |
| Hash map / set | `unordered_map<int,int> m; m[k]++; m.count(k); m.find(k)!=m.end();` `unordered_set<int>` |
| Ordered map / set | `map<int,int>`, `set<int>` (`lower_bound`, `upper_bound`, `begin()`, `rbegin()`) |
| Stack / queue / deque | `stack<int>`, `queue<int>`, `deque<int>` |
| Max-heap | `priority_queue<int> pq;` |
| **Min-heap** | `priority_queue<int, vector<int>, greater<int>> pq;` |
| Heap of pairs (min by first) | `priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;` |
| Binary search | `lower_bound(v.begin(), v.end(), x)` (first ≥ x), `upper_bound` (first > x) |
| String | `s.substr(i, len)`, `s.find("ab")`, `to_string(n)`, `stoi(s)`, `reverse(s.begin(), s.end())` |
| min/max | `min({a,b,c})`, `INT_MAX`, `INT_MIN`, `LLONG_MAX` |
| Bits | `__builtin_popcount(x)`, `x & (x-1)`, `x & -x`, `1 << k` |
| Structured binding | `for (auto& [k, v] : m)`, `auto [d, u] = pq.top();` |
| Swap | `swap(a, b);` |

**C++ traps (cause 80% of silly WA/RE):**
- `m[k]` **inserts** the key if missing. Use `count/find` to check.
- `vector::size()` is **unsigned**: `size() - 1` on empty → huge number. Cast: `(int)v.size() - 1`.
- `int` overflow: prefix sums, products, `mid = (lo+hi)/2` → use `long long` and `lo + (hi-lo)/2`.
- Negative modulo: `((x % k) + k) % k`.
- `unordered_map<pair<int,int>,..>` doesn't compile. Use `map`, or encode `x * 1000003LL + y`.
- Recursion depth (skewed tree, 10^5 nodes) can stack-overflow: know the iterative version.

---

## 2. Pattern Master Table: "If you see X → think Y"

| Trigger words / shape | Pattern | Day |
|---|---|---|
| duplicates, count, frequency, group, pair sum (unsorted) | **Hash map / set** | 1 |
| sorted array + pair/triplet; palindrome; in-place compaction | **Two pointers** | 2 |
| contiguous subarray/substring, longest/shortest satisfying a condition | **Sliding window** | 3 |
| next greater/smaller, "span", matching brackets, nested structure | **(Monotonic) stack** | 4 |
| sorted/monotonic; "minimum X such that feasible"; O(log n) asked | **Binary search (on index or on answer)** | 5 |
| list: reverse, middle, cycle, merge, k-th from end | **Linked list: dummy / fast-slow / reverse** | 6-7 |
| tree: depth, path, subtree, validate | **DFS recursion (return value + global ans)** | 8-9 |
| tree: level, right view, shortest | **BFS with queue** | 9 |
| top-K, k-th largest, running median, "always need the min/max" | **Heap** | 10 |
| "all combinations / permutations / subsets", "generate all" | **Backtracking** | 11-12 |
| prefix lookup, dictionary of words, autocomplete | **Trie** | 12 |
| grid/islands/components, connectivity | **DFS/BFS on graph** | 13 |
| prerequisites, ordering, dependency | **Topological sort** | 14 |
| "connected?", "redundant edge", merging groups | **Union-Find (DSU)** | 14 |
| unweighted shortest path / minimum steps | **BFS** | 13-14 |
| weighted shortest path, non-negative | **Dijkstra** | 15 |
| connect all at min cost | **MST (Kruskal/Prim)** | 15 |
| "number of ways", "min/max cost", overlapping subproblems | **DP** | 16-19 |
| choose a local best and never regret; sort + sweep | **Greedy** | 20 |
| intervals, meetings, overlaps | **Sort by start/end + sweep** | 21 |
| matrix rotate/spiral, powers, digits | **Math / simulation** | 22 |
| single number, powers of two, count set bits, no `+` | **Bit tricks / XOR** | 23 |

**Decision shortcuts**
- Constraint `n ≤ 20` → backtracking / bitmask. `n ≤ 10^3-10^4` → O(n²) DP okay. `n ≤ 10^5` → O(n log n) or O(n). `n ≤ 10^6+` → O(n).
- "Count subarrays" + negatives → **prefix sum + hash** (not window).
- "Minimum X such that condition" + monotonic → **binary search on answer**.
- "Shortest steps" in unweighted → **BFS**; weighted → **Dijkstra**.
- "All ways / enumerate" → **backtracking**; "how many ways / best" → **DP**.

---

## 3. 25-Day Overview

| Day | Topic | Core (NC150) | Extra | Total |
|---|---|---|---|---|
| 1 | Arrays & Hashing | 9 | 1 | 10 |
| 2 | Two Pointers | 5 | 3 | 8 |
| 3 | Sliding Window | 6 | 2 | 8 |
| 4 | Stack | 7 | 2 | 9 |
| 5 | Binary Search | 7 | 2 | 9 |
| 6 | Linked List I | 6 | 3 | 9 |
| 7 | Linked List II | 5 | 3 | 8 |
| 8 | Trees I | 7 | 3 | 10 |
| 9 | Trees II | 8 | 2 | 10 |
| 10 | Heap / Priority Queue | 7 | 2 | 9 |
| 11 | Backtracking I | 5 | 3 | 8 |
| 12 | Backtracking II + Tries | 7 | 2 | 9 |
| 13 | Graphs I (grids, BFS/DFS) | 7 | 2 | 9 |
| 14 | Graphs II (topo, DSU) | 6 | 3 | 9 |
| 15 | Advanced Graphs | 6 | 3 | 9 |
| 16 | 1-D DP I | 6 | 2 | 8 |
| 17 | 1-D DP II | 6 | 2 | 8 |
| 18 | 2-D DP I | 6 | 2 | 8 |
| 19 | 2-D DP II | 5 | 2 | 7 |
| 20 | Greedy | 8 | 1 | 9 |
| 21 | Intervals | 6 | 3 | 9 |
| 22 | Math & Geometry | 8 | 1 | 9 |
| 23 | Bit Manipulation | 7 | 2 | 9 |
| 24 | Mock day (timed) | Revision | | |
| 25 | Weak-spot day + final recitation | Revision | | |

Total: **150 NeetCode core + 51 extra** (plus bonus and GFG).

---

## 4. Revision Schedule (the spaced-repetition engine)

Each day has **2 ⭐ keepers**. Daily revision = **yesterday's 2** + **1 from 3 days ago** + **1 from 7 days ago**. Before each, say the template out loud. Then code from scratch, 15 min max.

| Day | Revise (yesterday) | 3 days ago | 7 days ago |
|---|---|---|---|
| 1 | n/a (start) | | |
| 2 | Group Anagrams, Longest Consecutive Sequence | | |
| 3 | 3Sum, Trapping Rain Water | | |
| 4 | Longest Substring w/o Repeating, Minimum Window Substring | Group Anagrams | |
| 5 | Daily Temperatures, Largest Rectangle in Histogram | 3Sum | |
| 6 | Koko Eating Bananas, Search in Rotated Sorted Array | Longest Substring w/o Repeating | |
| 7 | Reorder List, Copy List with Random Pointer | Daily Temperatures | |
| 8 | LRU Cache, Reverse Nodes in k-Group | Koko Eating Bananas | Group Anagrams |
| 9 | Diameter of Binary Tree, LCA of BST | Reorder List | 3Sum |
| 10 | Validate BST, Binary Tree Max Path Sum | LRU Cache | Longest Substring w/o Repeating |
| 11 | Kth Largest in Array, Find Median from Data Stream | Diameter of Binary Tree | Daily Temperatures |
| 12 | Subsets, Combination Sum | Validate BST | Koko Eating Bananas |
| 13 | Word Search, Implement Trie | Kth Largest in Array | Reorder List |
| 14 | Number of Islands, Rotting Oranges | Subsets | LRU Cache |
| 15 | Course Schedule, Word Ladder | Word Search | Diameter of Binary Tree |
| 16 | Network Delay Time, Cheapest Flights K Stops | Number of Islands | Validate BST |
| 17 | House Robber, Longest Palindromic Substring | Course Schedule | Kth Largest in Array |
| 18 | Coin Change, LIS | Network Delay Time | Subsets |
| 19 | LCS, Coin Change II | House Robber | Word Search |
| 20 | Edit Distance, Distinct Subsequences | Coin Change | Number of Islands |
| 21 | Jump Game II, Gas Station | LCS | Course Schedule |
| 22 | Merge Intervals, Non-overlapping Intervals | Edit Distance | Network Delay Time |
| 23 | Rotate Image, Spiral Matrix | Jump Game II | House Robber |
| 24-25 | See Day 24 and Day 25 (mock + full keeper sweep) | | |

---

# 5. Day-wise Plan

---

## Day 1: Arrays & Hashing

### Theory
- **Hash map/set = trade memory for O(1) lookup.** Key = what you search by; value = what you need back (count, index, list).
- `unordered_map` average O(1), worst O(n). If you need sorted order → `map` (O(log n)).
- **Small domain (26 letters / 128 ASCII)** → use `int cnt[26]`, faster and directly comparable.
- **Canonical form**: map "equivalent" things to the same key (anagrams → sorted string / count signature).
- **Prefix/suffix arrays** avoid division and re-scans (Product Except Self).
- **Bucket by frequency** (frequency ≤ n) gives O(n) top-K.
- Deeper hashing theory (collisions, rolling hash, prefix-sum+map) is in your earlier `Hashing_Zero_to_Hero.md`. Skim Patterns 1-5 there.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "duplicate / appears twice / distinct" | `unordered_set` seen |
| "two numbers sum to target" (unsorted) | complement map: value → index |
| "anagram / same group / same letters" | canonical key → group |
| "top K frequent" | count + bucket/heap |
| "except self / without division" | prefix × suffix |
| "consecutive sequence, any order" | set + start only at `x-1 ∉ set` |
| "validate rows/cols/boxes unique" | set or bitmask per row/col/box |

### C++ templates
```cpp
// 1) Frequency
unordered_map<int,int> f; for (int x : a) f[x]++;

// 2) Two Sum (complement)
unordered_map<int,int> seen;                       // value -> index
for (int i = 0; i < n; i++) {
    if (seen.count(t - a[i])) return {seen[t - a[i]], i};
    seen[a[i]] = i;                                // insert AFTER query
}

// 3) Group by canonical key
unordered_map<string, vector<string>> g;
for (auto& s : strs) { string k = s; sort(k.begin(), k.end()); g[k].push_back(s); }

// 4) Prefix * suffix (product except self)
vector<int> res(n, 1);
for (int i = 1; i < n; i++) res[i] = res[i-1] * a[i-1];     // prefix
int suf = 1;
for (int i = n-1; i >= 0; i--) { res[i] *= suf; suf *= a[i]; }

// 5) Longest consecutive
unordered_set<int> s(a.begin(), a.end()); int best = 0;
for (int x : s) if (!s.count(x - 1)) {            // start of a sequence
    int y = x; while (s.count(y + 1)) y++;
    best = max(best, y - x + 1);
}

// 6) Top-K by frequency bucket
vector<vector<int>> bucket(n + 1);
for (auto& [x, c] : f) bucket[c].push_back(x);
for (int c = n; c >= 1 && (int)res.size() < k; c--) for (int x : bucket[c]) res.push_back(x);

// 7) Sudoku: bitmask per row/col/box
int row[9]={}, col[9]={}, box[9]={};
// for cell (r,c) with digit d: bit = 1<<d; b = (r/3)*3 + c/3
// if ((row[r]|col[c]|box[b]) & bit) invalid; else set all three
```
**Encode/Decode Strings:** encode as `len + '#' + str` for each string; decode by reading the length up to `#`, then taking that many chars (handles any character inside strings).

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | E | set |
| 2 | [Valid Anagram](https://leetcode.com/problems/valid-anagram/) | E | `int[26]` |
| 3 ⭐ | [Two Sum](https://leetcode.com/problems/two-sum/) | E | complement map |
| 4 ⭐ | [Group Anagrams](https://leetcode.com/problems/group-anagrams/) | M | canonical key; try the count-signature key too |
| 5 | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) | M | bucket by freq O(n) vs heap O(n log k) |
| 6 🔒 | [Encode and Decode Strings](https://leetcode.com/problems/encode-and-decode-strings/) | M | length-prefix |
| 7 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | M | prefix/suffix, O(1) extra space |
| 8 | [Valid Sudoku](https://leetcode.com/problems/valid-sudoku/) | M | bitmask, box id `(r/3)*3+c/3` |
| 9 ⭐ | [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/) | M | set, start only at heads |
| **Extra** | [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) | M | **prefix sum + map**, init `{0:1}` |
| Bonus | [First Missing Positive](https://leetcode.com/problems/first-missing-positive/) | H | index-as-hash (cyclic sort) |
| Bonus | [Majority Element](https://leetcode.com/problems/majority-element/) | E | map, then learn Boyer-Moore |
| Bonus (GFG) | *Longest Sub-Array with Sum K*, *Zero Sum Subarrays* | | prefix map |

**Keepers today:** Group Anagrams, Longest Consecutive Sequence.
**Revision today:** none (first day). Instead, spend 20 min on the 4-step protocol (Section 0.3).

---

## Day 2: Two Pointers

### Theory
- Two indices moving by a rule, replacing a nested loop: O(n²) → O(n).
- **Opposite ends** (`l=0, r=n-1`) work when the array is **sorted** (or the problem is symmetric): moving a pointer provably discards candidates.
- **Same direction** (read/write pointers) = in-place filtering/compaction.
- 3Sum = fix one element + two-pointer on the rest; **skip duplicates** to avoid repeated triplets.
- Container with most water: always move the pointer at the **shorter** line (the taller one can't improve while the width shrinks).
- Trapping rain water at index `i` = `min(maxLeft, maxRight) - h[i]`; two-pointer version tracks the smaller side's max.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "sorted array, find pair/triplet" | opposite ends |
| "palindrome (ignore non-alnum)" | opposite ends, skip invalid chars |
| "remove / move / partition in place" | read-write pointers; 3-way (Dutch flag) |
| "maximize area/width × min height" | opposite ends, move shorter |
| "trap water / boundaries" | two max trackers |

### C++ templates
```cpp
// Opposite ends on sorted array
int l = 0, r = n - 1;
while (l < r) {
    int s = a[l] + a[r];
    if (s == t) { /* record */ l++; r--; }
    else if (s < t) l++;
    else r--;
}

// 3Sum (sorted, skip duplicates)
sort(a.begin(), a.end());
for (int i = 0; i < n - 2; i++) {
    if (i > 0 && a[i] == a[i-1]) continue;
    int l = i + 1, r = n - 1;
    while (l < r) {
        long long s = (long long)a[i] + a[l] + a[r];
        if (s == 0) {
            res.push_back({a[i], a[l], a[r]}); l++; r--;
            while (l < r && a[l] == a[l-1]) l++;
            while (l < r && a[r] == a[r+1]) r--;
        } else if (s < 0) l++; else r--;
    }
}

// Read/write pointer (move zeroes)
int w = 0;
for (int r = 0; r < n; r++) if (a[r] != 0) swap(a[w++], a[r]);

// Trapping rain water, O(1) space
int l = 0, r = n - 1, lm = 0, rm = 0, water = 0;
while (l < r) {
    if (h[l] < h[r]) { lm = max(lm, h[l]); water += lm - h[l]; l++; }
    else             { rm = max(rm, h[r]); water += rm - h[r]; r--; }
}

// Dutch national flag (sort colors)
int lo = 0, mid = 0, hi = n - 1;
while (mid <= hi) {
    if (a[mid] == 0) swap(a[lo++], a[mid++]);
    else if (a[mid] == 2) swap(a[mid], a[hi--]);
    else mid++;
}
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | E | `isalnum`, `tolower` |
| 2 | [Two Sum II (sorted)](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/) | M | opposite ends, O(1) space |
| 3 ⭐ | [3Sum](https://leetcode.com/problems/3sum/) | M | sort + 2 pointers + dedupe |
| 4 | [Container With Most Water](https://leetcode.com/problems/container-with-most-water/) | M | move shorter side |
| 5 ⭐ | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) | H | also do the prefix-max/suffix-max version |
| **Extra** | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | E | read/write |
| **Extra** | [Sort Colors](https://leetcode.com/problems/sort-colors/) | M | Dutch flag |
| **Extra** | [3Sum Closest](https://leetcode.com/problems/3sum-closest/) | M | track min `|sum - t|` |
| Bonus | [4Sum](https://leetcode.com/problems/4sum/) | M | extra outer loop, use `long long` |
| Bonus | [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/) | E | write pointer |
| Bonus (GFG) | *Triplet Sum in Array*, *Count Pairs with given sum* | | |

**Keepers:** 3Sum, Trapping Rain Water. **Revision today:** Group Anagrams, Longest Consecutive Sequence.

---

## Day 3: Sliding Window

### Theory
- A **window `[l, r]`** over a contiguous subarray/substring, updated incrementally in O(1): O(n²) → O(n).
- **Fixed size k:** add `a[i]`, remove `a[i-k]`.
- **Variable, longest valid:** expand `r`; `while (invalid) shrink l`; update answer after the loop.
- **Variable, shortest valid** (min window): expand until valid, then `while (valid) { update ans; shrink }`.
- Window must be **monotonic**: extending breaks validity, shrinking restores it. **Negative numbers break "sum" windows** → use prefix sums + hash instead.
- **Exactly K = atMost(K) − atMost(K−1).**
- **Sliding window max** = monotonic deque of indices (decreasing values).

### Pattern identification
| Trigger | Pattern |
|---|---|
| "longest substring/subarray with at most K distinct / no repeat / replace ≤ K" | variable window, longest |
| "smallest window containing all of T / sum ≥ S" | variable window, shortest |
| "anagram/permutation of P in S" | fixed window + count compare |
| "max/min in every window of size k" | monotonic deque |
| "best time to buy/sell once" | running min (window-like) |

### C++ templates
```cpp
// Variable window, LONGEST valid
int l = 0, ans = 0;
for (int r = 0; r < n; r++) {
    add(a[r]);
    while (!valid()) { remove(a[l]); l++; }
    ans = max(ans, r - l + 1);
}

// Variable window, SHORTEST valid (min window substring)
vector<int> need(128, 0); for (char c : t) need[c]++;
int missing = t.size(), l = 0, bestLen = INT_MAX, bestL = 0;
for (int r = 0; r < (int)s.size(); r++) {
    if (need[s[r]]-- > 0) missing--;
    while (missing == 0) {
        if (r - l + 1 < bestLen) { bestLen = r - l + 1; bestL = l; }
        if (++need[s[l]] > 0) missing++;
        l++;
    }
}
return bestLen == INT_MAX ? "" : s.substr(bestL, bestLen);

// Longest substring without repeating (last-index jump)
vector<int> last(256, -1); int l = 0, ans = 0;
for (int r = 0; r < n; r++) {
    if (last[s[r]] >= l) l = last[s[r]] + 1;
    last[s[r]] = r; ans = max(ans, r - l + 1);
}

// Longest repeating char replacement
vector<int> cnt(26); int l = 0, mx = 0, ans = 0;
for (int r = 0; r < n; r++) {
    mx = max(mx, ++cnt[s[r]-'A']);
    if (r - l + 1 - mx > k) cnt[s[l++]-'A']--;      // window size - majority > k
    ans = max(ans, r - l + 1);
}

// Fixed window: permutation in string
vector<int> need(26), win(26);
for (int i = 0; i < n; i++) {
    win[s[i]-'a']++;
    if (i >= m) win[s[i-m]-'a']--;
    if (win == need) return true;
}

// Sliding window maximum: monotonic deque of indices
deque<int> dq;
for (int i = 0; i < n; i++) {
    if (!dq.empty() && dq.front() <= i - k) dq.pop_front();
    while (!dq.empty() && a[dq.back()] <= a[i]) dq.pop_back();
    dq.push_back(i);
    if (i >= k - 1) res.push_back(a[dq.front()]);
}

// Stock buy/sell once
int mn = INT_MAX, best = 0; for (int p : prices) { mn = min(mn, p); best = max(best, p - mn); }
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | E | running min |
| 2 ⭐ | [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) | M | last-index jump, `last[c] >= l` |
| 3 | [Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/) | M | `size - maxFreq ≤ k` |
| 4 | [Permutation in String](https://leetcode.com/problems/permutation-in-string/) | M | fixed window |
| 5 ⭐ | [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/) | H | `missing` counter |
| 6 | [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) | H | monotonic deque |
| **Extra** | [Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii/) | M | at most k zeros |
| **Extra** | [Fruit Into Baskets](https://leetcode.com/problems/fruit-into-baskets/) | M | at most 2 distinct |
| Bonus | [Subarrays with K Different Integers](https://leetcode.com/problems/subarrays-with-k-different-integers/) | H | atMost(K) − atMost(K−1) |
| Bonus | [Maximum Points You Can Obtain from Cards](https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/) | M | min window of size n−k |
| Bonus (GFG) | *Longest K unique characters substring*, *Smallest window in a string containing all the characters of another string*, *Maximum of all subarrays of size k* | | |

**Keepers:** Longest Substring w/o Repeating, Minimum Window Substring. **Revision today:** 3Sum, Trapping Rain Water.

---

## Day 4: Stack

### Theory
- **LIFO.** Use when the **most recent unresolved thing** matters: brackets, undo, nested expressions.
- **Monotonic stack:** keep the stack increasing/decreasing; **when a new element breaks the order, pop and resolve** the popped ones (the new element is their "next greater/smaller"). Each element pushed/popped once → O(n).
- Store **indices** (not values) when you need distances/widths.
- **Largest rectangle:** for each bar, width extends to the previous smaller (left) and next smaller (right). The stack finds both while popping.
- **Min Stack:** store `(value, minSoFar)` per push.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "valid parentheses / nested / matching" | stack of openers |
| "next greater / warmer day / span" | monotonic **decreasing** stack of indices |
| "largest rectangle / previous smaller" | monotonic **increasing** stack |
| "evaluate expression / RPN" | operand stack |
| "O(1) getMin" | stack of pairs |
| "arrival order, who catches up" | sort + stack on time (car fleet) |

### C++ templates
```cpp
// Valid parentheses
stack<char> st;
for (char c : s) {
    if (c=='('||c=='['||c=='{') st.push(c);
    else {
        if (st.empty()) return false;
        char t = st.top(); st.pop();
        if ((c==')'&&t!='(')||(c==']'&&t!='[')||(c=='}'&&t!='{')) return false;
    }
}
return st.empty();

// Next greater element (indices, decreasing stack)
vector<int> res(n, -1); stack<int> st;
for (int i = 0; i < n; i++) {
    while (!st.empty() && a[st.top()] < a[i]) { res[st.top()] = a[i]; st.pop(); }
    st.push(i);
}
// Daily Temperatures: res[idx] = i - idx

// Largest rectangle in histogram
stack<int> st; int best = 0; h.push_back(0);            // sentinel flushes the stack
for (int i = 0; i < (int)h.size(); i++) {
    while (!st.empty() && h[st.top()] > h[i]) {
        int ht = h[st.top()]; st.pop();
        int left = st.empty() ? -1 : st.top();
        best = max(best, ht * (i - left - 1));
    }
    st.push(i);
}

// Min Stack
stack<pair<int,int>> st;      // {val, minSoFar}
void push(int x){ st.push({x, st.empty()? x : min(x, st.top().second)}); }
int getMin(){ return st.top().second; }

// Car Fleet: sort by position desc, stack of arrival times
vector<pair<int,double>> cars;  // {pos, time}
sort(cars.rbegin(), cars.rend());
stack<double> st;
for (auto& [p, t] : cars) { if (st.empty() || t > st.top()) st.push(t); }   // new fleet if slower
return st.size();

// Generate Parentheses (backtracking on counts)
void gen(string& cur, int open, int close, int n) {
    if ((int)cur.size() == 2*n) { res.push_back(cur); return; }
    if (open < n)  { cur.push_back('('); gen(cur, open+1, close, n); cur.pop_back(); }
    if (close < open) { cur.push_back(')'); gen(cur, open, close+1, n); cur.pop_back(); }
}
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | E | stack |
| 2 | [Min Stack](https://leetcode.com/problems/min-stack/) | M | pair stack |
| 3 | [Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/) | M | pop b then a for `a op b` |
| 4 | [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/) | M | backtracking, `close < open` |
| 5 ⭐ | [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | M | monotonic stack, indices |
| 6 | [Car Fleet](https://leetcode.com/problems/car-fleet/) | M | sort by position, time to target |
| 7 ⭐ | [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/) | H | increasing stack + sentinel |
| **Extra** | [Next Greater Element II](https://leetcode.com/problems/next-greater-element-ii/) | M | circular: loop `2n`, index `i % n` |
| **Extra** | [Online Stock Span](https://leetcode.com/problems/online-stock-span/) | M | stack of (price, span) |
| Bonus | [Asteroid Collision](https://leetcode.com/problems/asteroid-collision/) | M | stack simulation |
| Bonus | [Decode String](https://leetcode.com/problems/decode-string/) | M | two stacks / recursion |
| Bonus | [Remove K Digits](https://leetcode.com/problems/remove-k-digits/) | M | monotonic increasing stack |
| Bonus (GFG) | *Next Greater Element*, *Stock span problem*, *Largest Rectangular Area in a Histogram*, *Parenthesis Checker* | | |

**Keepers:** Daily Temperatures, Largest Rectangle in Histogram. **Revision today:** Longest Substring w/o Repeating, Minimum Window Substring; 3 days ago: Group Anagrams.

---

## Day 5: Binary Search

### Theory
- Halve the search space each step. Requires a **monotonic predicate** (`false…false true…true`), not necessarily a sorted array.
- Use the **"first true" template** (half-open `[lo, hi)`) for everything. It avoids off-by-one bugs.
- **Binary search on the answer:** if "can we do it with value X?" is monotonic in X, binary search X. Check function is O(n) → total O(n log range).
- **Rotated sorted array:** one half is always sorted; compare `a[mid]` with `a[hi]` (min) or check which half is sorted (search).
- **Median of two sorted arrays:** binary search the **partition** on the smaller array: O(log min(m,n)).
- Always `mid = lo + (hi - lo)/2`.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "sorted array, find target / insert position" | classic / `lower_bound` |
| "minimum speed / capacity / days such that…" | **binary search on answer** |
| "rotated sorted array" | compare with endpoint / sorted-half check |
| "O(log n)" explicitly | binary search |
| "2D matrix, rows & cols sorted" | flatten index `r = m/cols, c = m%cols` |
| "timestamp ≤ query" | `upper_bound − 1` |

### C++ templates
```cpp
// FIRST index in [lo, hi) where pred is true (returns hi if none)
int lo = 0, hi = n;
while (lo < hi) {
    int mid = lo + (hi - lo) / 2;
    if (pred(mid)) hi = mid; else lo = mid + 1;
}
return lo;

// Search on answer (Koko): min k such that hours(k) <= h
int lo = 1, hi = *max_element(p.begin(), p.end());
while (lo < hi) {
    int mid = lo + (hi - lo) / 2;
    long long hrs = 0; for (int x : p) hrs += (x + mid - 1) / mid;   // ceil
    if (hrs <= h) hi = mid; else lo = mid + 1;
}
return lo;

// Min in rotated sorted array (no duplicates)
int lo = 0, hi = n - 1;
while (lo < hi) { int mid = lo + (hi - lo)/2; if (a[mid] > a[hi]) lo = mid + 1; else hi = mid; }
return a[lo];

// Search in rotated array
int lo = 0, hi = n - 1;
while (lo <= hi) {
    int mid = lo + (hi - lo)/2;
    if (a[mid] == t) return mid;
    if (a[lo] <= a[mid]) {                    // left half sorted
        if (a[lo] <= t && t < a[mid]) hi = mid - 1; else lo = mid + 1;
    } else {                                  // right half sorted
        if (a[mid] < t && t <= a[hi]) lo = mid + 1; else hi = mid - 1;
    }
}
return -1;

// Time Based Key-Value
unordered_map<string, vector<pair<int,string>>> m;       // timestamps increasing
string get(string k, int t) {
    auto& v = m[k];
    auto it = upper_bound(v.begin(), v.end(), make_pair(t, string(1, char(127))));
    return it == v.begin() ? "" : prev(it)->second;
}

// Median of two sorted arrays (partition)
if (A.size() > B.size()) swap(A, B);
int m = A.size(), n = B.size(), lo = 0, hi = m, half = (m + n + 1) / 2;
while (lo <= hi) {
    int i = (lo + hi) / 2, j = half - i;
    int Al = i ? A[i-1] : INT_MIN, Ar = i < m ? A[i] : INT_MAX;
    int Bl = j ? B[j-1] : INT_MIN, Br = j < n ? B[j] : INT_MAX;
    if (Al <= Br && Bl <= Ar) {
        if ((m + n) % 2) return max(Al, Bl);
        return (max(Al, Bl) + min(Ar, Br)) / 2.0;
    } else if (Al > Br) hi = i - 1; else lo = i + 1;
}
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Binary Search](https://leetcode.com/problems/binary-search/) | E | classic |
| 2 | [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/) | M | flatten index |
| 3 ⭐ | [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) | M | **search on answer** |
| 4 | [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/) | M | compare mid vs hi |
| 5 ⭐ | [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/) | M | sorted-half check |
| 6 | [Time Based Key-Value Store](https://leetcode.com/problems/time-based-key-value-store/) | M | map + `upper_bound` |
| 7 | [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/) | H | partition search |
| **Extra** | [Find First and Last Position](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/) | M | lower_bound & upper_bound |
| **Extra** | [Find Peak Element](https://leetcode.com/problems/find-peak-element/) | M | go toward the larger neighbor |
| Bonus | [Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/) | M | search on answer |
| Bonus | [Split Array Largest Sum](https://leetcode.com/problems/split-array-largest-sum/) | H | search on answer |
| Bonus | [Sqrt(x)](https://leetcode.com/problems/sqrtx/) | E | `mid <= x / mid` |
| Bonus | [Min Days to Make m Bouquets](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/) | M | search on answer |
| Bonus (GFG) | *Allocate Minimum Pages*, *Aggressive Cows*, *Painter's Partition* | | classic "search on answer" |

**Keepers:** Koko Eating Bananas, Search in Rotated Sorted Array. **Revision today:** Daily Temperatures, Largest Rectangle; 3 days ago: 3Sum.

---

## Day 6: Linked List I

### Theory
- Node = `val + next`. No random access: everything is pointer rewiring. **Draw it on paper** every time.
- **Dummy (sentinel) node** before head removes head special-cases (delete, merge, insert).
- **Reverse in place:** `prev, cur, next` triple, 3 assignments in the right order.
- **Fast/slow pointers:** middle of list (`fast` moves 2x), cycle detection, k-th from end (gap of k).
- **Reorder List** = find middle → reverse second half → interleave merge. (Three basic skills combined.)
- **Copy with random pointer:** hashmap `old → new` (O(n) space) or interleave copies (O(1) space).
- Always guard `fast && fast->next` before `fast->next->next`.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "reverse (whole / part / k-group)" | prev-cur-next |
| "merge two sorted lists" | dummy + tail |
| "middle / palindrome list / reorder" | fast-slow + reverse |
| "n-th node from end" | two pointers with gap n + dummy |
| "add numbers as lists" | dummy + carry |
| "deep copy with extra pointer" | hashmap old→new |

### C++ templates
```cpp
struct ListNode { int val; ListNode* next; ListNode(int x):val(x),next(nullptr){} };

// Reverse
ListNode *prev = nullptr, *cur = head;
while (cur) { ListNode* nxt = cur->next; cur->next = prev; prev = cur; cur = nxt; }
return prev;

// Merge two sorted
ListNode dummy(0); ListNode* t = &dummy;
while (a && b) {
    if (a->val < b->val) { t->next = a; a = a->next; }
    else                 { t->next = b; b = b->next; }
    t = t->next;
}
t->next = a ? a : b; return dummy.next;

// Middle (slow ends at 2nd middle for even length)
ListNode *s = head, *f = head;
while (f && f->next) { s = s->next; f = f->next->next; }

// Remove n-th from end
ListNode dummy(0); dummy.next = head;
ListNode *fast = &dummy, *slow = &dummy;
for (int i = 0; i < n; i++) fast = fast->next;
while (fast->next) { fast = fast->next; slow = slow->next; }
slow->next = slow->next->next;                    // (delete the node if you own the memory)
return dummy.next;

// Reorder list: L0 → Ln → L1 → Ln-1 ...
// 1) find mid  2) reverse second half  3) merge alternately
ListNode *s = head, *f = head;
while (f->next && f->next->next) { s = s->next; f = f->next->next; }
ListNode* second = reverse(s->next); s->next = nullptr;
ListNode* first = head;
while (second) {
    ListNode *t1 = first->next, *t2 = second->next;
    first->next = second; second->next = t1;
    first = t1; second = t2;
}

// Copy list with random pointer (hashmap)
unordered_map<Node*, Node*> mp;
for (Node* c = head; c; c = c->next) mp[c] = new Node(c->val);
for (Node* c = head; c; c = c->next) { mp[c]->next = mp[c->next]; mp[c]->random = mp[c->random]; }
return mp[head];                                   // mp[nullptr] must be nullptr: set mp[nullptr] = nullptr first

// Add two numbers
ListNode dummy(0); ListNode* t = &dummy; int carry = 0;
while (a || b || carry) {
    int s = carry + (a ? a->val : 0) + (b ? b->val : 0);
    carry = s / 10; t->next = new ListNode(s % 10); t = t->next;
    if (a) a = a->next; if (b) b = b->next;
}
return dummy.next;
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | E | do iterative AND recursive |
| 2 | [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | E | dummy |
| 3 ⭐ | [Reorder List](https://leetcode.com/problems/reorder-list/) | M | mid + reverse + merge |
| 4 | [Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | M | gap + dummy |
| 5 ⭐ | [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/) | M | map; then O(1)-space interleave |
| 6 | [Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) | M | carry |
| **Extra** | [Reverse Linked List II](https://leetcode.com/problems/reverse-linked-list-ii/) | M | reverse a sub-range with dummy |
| **Extra** | [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/) | E | fast-slow |
| **Extra** | [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/) | E | mid + reverse half |
| Bonus | [Swap Nodes in Pairs](https://leetcode.com/problems/swap-nodes-in-pairs/) | M | dummy |
| Bonus | [Rotate List](https://leetcode.com/problems/rotate-list/) | M | length, `k % len` |
| Bonus | [Remove Linked List Elements](https://leetcode.com/problems/remove-linked-list-elements/) | E | dummy |

**Keepers:** Reorder List, Copy List with Random Pointer. **Revision today:** Koko, Search in Rotated Array; 3 days ago: Longest Substring w/o Repeating.

---

## Day 7: Linked List II (cycles, design, k-way)

### Theory
- **Floyd cycle detection:** slow +1, fast +2; they meet iff there is a cycle. To find the **cycle start**: reset one pointer to head, move both by 1; they meet at the start.
- **Find the Duplicate Number** (array of n+1 numbers in [1..n]): treat `i → a[i]` as a linked list; the duplicate is the **cycle entry**.
- **LRU Cache** = hashmap (key → list node) + doubly linked list (recent at front) → O(1) get/put. In C++: `list<pair<int,int>>` + `unordered_map<int, list::iterator>`, using `splice` to move to front.
- **Merge k sorted lists:** min-heap of heads, O(N log k). Alternative: divide & conquer merging pairs.
- **Reverse k-group:** check k nodes exist → reverse them → connect → move on. Use a dummy and a `groupPrev` pointer.
- **Intersection of two lists:** two pointers, switch to the other head at the end. They meet at the intersection (or at null).

### Pattern identification
| Trigger | Pattern |
|---|---|
| "cycle / loop / repeats" | Floyd |
| "array with n+1 values in [1..n], find duplicate" | Floyd on indices |
| "cache with eviction, O(1)" | hashmap + DLL |
| "merge k sorted" | heap or D&C |
| "reverse in groups of k" | check-k, reverse, reconnect |

### C++ templates
```cpp
// Floyd: detect + find start
ListNode *s = head, *f = head;
while (f && f->next) {
    s = s->next; f = f->next->next;
    if (s == f) {                                // cycle exists
        s = head;
        while (s != f) { s = s->next; f = f->next; }
        return s;                                // cycle start
    }
}
return nullptr;

// Find duplicate (array as list)
int s = a[0], f = a[0];
do { s = a[s]; f = a[a[f]]; } while (s != f);
s = a[0]; while (s != f) { s = a[s]; f = a[f]; }
return s;

// LRU Cache
class LRUCache {
    int cap; list<pair<int,int>> dl;                       // front = most recent
    unordered_map<int, list<pair<int,int>>::iterator> mp;
public:
    LRUCache(int c) : cap(c) {}
    int get(int k) {
        auto it = mp.find(k); if (it == mp.end()) return -1;
        dl.splice(dl.begin(), dl, it->second);             // move to front
        return it->second->second;
    }
    void put(int k, int v) {
        auto it = mp.find(k);
        if (it != mp.end()) { it->second->second = v; dl.splice(dl.begin(), dl, it->second); return; }
        if ((int)dl.size() == cap) { mp.erase(dl.back().first); dl.pop_back(); }
        dl.emplace_front(k, v); mp[k] = dl.begin();
    }
};

// Merge k lists (min-heap)
auto cmp = [](ListNode* a, ListNode* b){ return a->val > b->val; };
priority_queue<ListNode*, vector<ListNode*>, decltype(cmp)> pq(cmp);
for (auto l : lists) if (l) pq.push(l);
ListNode dummy(0); ListNode* t = &dummy;
while (!pq.empty()) { auto x = pq.top(); pq.pop(); t->next = x; t = x; if (x->next) pq.push(x->next); }
return dummy.next;

// Reverse nodes in k-group
ListNode dummy(0); dummy.next = head; ListNode* gp = &dummy;
while (true) {
    ListNode* kth = gp; for (int i = 0; i < k && kth; i++) kth = kth->next;
    if (!kth) break;
    ListNode* gn = kth->next;
    ListNode *prev = gn, *cur = gp->next;
    while (cur != gn) { ListNode* nx = cur->next; cur->next = prev; prev = cur; cur = nx; }
    ListNode* tmp = gp->next;       // old group head becomes the tail
    gp->next = kth; gp = tmp;
}
return dummy.next;

// Intersection of two lists
ListNode *a = headA, *b = headB;
while (a != b) { a = a ? a->next : headB; b = b ? b->next : headA; }
return a;
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/) | E | Floyd |
| 2 | [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number/) | M | Floyd on array; don't modify the array |
| 3 ⭐ | [LRU Cache](https://leetcode.com/problems/lru-cache/) | M | map + DLL, **write both versions** |
| 4 | [Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | H | heap / D&C |
| 5 ⭐ | [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/) | H | check k, reverse, reconnect |
| **Extra** | [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/) | M | cycle start |
| **Extra** | [Intersection of Two Linked Lists](https://leetcode.com/problems/intersection-of-two-linked-lists/) | E | pointer switching |
| **Extra** | [Sort List](https://leetcode.com/problems/sort-list/) | M | merge sort: mid + merge |
| Bonus | [Odd Even Linked List](https://leetcode.com/problems/odd-even-linked-list/) | M | two chains |
| Bonus | [Remove Duplicates from Sorted List II](https://leetcode.com/problems/remove-duplicates-from-sorted-list-ii/) | M | dummy |
| Bonus (GFG) | *Detect Loop in linked list*, *Remove loop in Linked List*, *Add 1 to a number represented as linked list* | | |

**Keepers:** LRU Cache, Reverse Nodes in k-Group. **Revision today:** Reorder List, Copy List w/ Random; 3 days ago: Daily Temperatures.

---

## Day 8: Trees I (DFS fundamentals)

### Theory
- Tree problems are **recursion**: solve for `left`, `right`, then combine at the node. Base case: `if (!node) return …`.
- Two shapes of DFS:
  1. **Return-value DFS:** answer flows up (`height = 1 + max(l, r)`).
  2. **Return one thing, update another** (*global answer pattern*): return height to the parent, but update `ans = max(ans, l + r)` at each node (diameter, max path sum).
- Pre-order = process node first (copy, serialize). In-order = left-node-right (**BST gives sorted order**). Post-order = children first (height, delete).
- **BST property:** all left < node < all right (not just immediate children!). Validate using **(min, max) bounds** or in-order strictly increasing.
- **LCA in BST:** if both targets < node go left; both > node go right; else the node is the LCA.
- **Same Tree / Subtree:** same-tree check at each node of the big tree.
- **Balanced tree:** return −1 sentinel for "unbalanced" to avoid O(n²).

### Pattern identification
| Trigger | Pattern |
|---|---|
| "depth / height" | post-order, `1 + max(l, r)` |
| "diameter / longest path / max path sum" | return height, update global with `l + r` |
| "same / symmetric / subtree / mirror" | recursion on two nodes |
| "BST: validate / kth / LCA / insert" | bounds / in-order / compare with node |
| "path sum / root-to-leaf" | pass running sum down |

### C++ templates
```cpp
struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x):val(x),left(nullptr),right(nullptr){} };

// Height
int h(TreeNode* n) { return n ? 1 + max(h(n->left), h(n->right)) : 0; }

// Diameter (global-answer pattern)
int ans = 0;
int dfs(TreeNode* n) {
    if (!n) return 0;
    int l = dfs(n->left), r = dfs(n->right);
    ans = max(ans, l + r);                // longest path THROUGH this node
    return 1 + max(l, r);                 // height reported to parent
}

// Balanced: return -1 if unbalanced
int chk(TreeNode* n) {
    if (!n) return 0;
    int l = chk(n->left); if (l < 0) return -1;
    int r = chk(n->right); if (r < 0 || abs(l - r) > 1) return -1;
    return 1 + max(l, r);
}

// Invert
TreeNode* invert(TreeNode* n) { if (!n) return n; swap(n->left, n->right); invert(n->left); invert(n->right); return n; }

// Same tree
bool same(TreeNode* a, TreeNode* b) {
    if (!a && !b) return true; if (!a || !b || a->val != b->val) return false;
    return same(a->left, b->left) && same(a->right, b->right);
}

// Subtree of another tree
bool isSub(TreeNode* r, TreeNode* s) { return r && (same(r, s) || isSub(r->left, s) || isSub(r->right, s)); }

// LCA in BST
while (root) {
    if (p->val < root->val && q->val < root->val) root = root->left;
    else if (p->val > root->val && q->val > root->val) root = root->right;
    else return root;
}

// LCA in general binary tree
TreeNode* lca(TreeNode* r, TreeNode* p, TreeNode* q) {
    if (!r || r == p || r == q) return r;
    auto L = lca(r->left, p, q), R = lca(r->right, p, q);
    return L && R ? r : (L ? L : R);
}
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/) | E | swap + recurse |
| 2 | [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | E | height |
| 3 ⭐ | [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/) | E | **global-answer pattern** |
| 4 | [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/) | E | −1 sentinel |
| 5 | [Same Tree](https://leetcode.com/problems/same-tree/) | E | two-node recursion |
| 6 | [Subtree of Another Tree](https://leetcode.com/problems/subtree-of-another-tree/) | E | same-tree at each node |
| 7 ⭐ | [LCA of a BST](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/) | M | BST property |
| **Extra** | [Symmetric Tree](https://leetcode.com/problems/symmetric-tree/) | E | mirror recursion |
| **Extra** | [Path Sum](https://leetcode.com/problems/path-sum/) | E | subtract on the way down |
| **Extra** | [LCA of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/) | M | L && R → node |
| Bonus | [Binary Tree Paths](https://leetcode.com/problems/binary-tree-paths/) | E | path string |
| Bonus | [Minimum Depth of Binary Tree](https://leetcode.com/problems/minimum-depth-of-binary-tree/) | E | careful with one-child nodes |
| Bonus (GFG) | *Height of Binary Tree*, *Check for Balanced Tree*, *Lowest Common Ancestor in a Binary Tree* | | |

**Keepers:** Diameter of Binary Tree, LCA of BST. **Revision today:** LRU Cache, Reverse Nodes in k-Group; 3 days: Koko; 7 days: Group Anagrams.

---

## Day 9: Trees II (BFS, BST, construction)

### Theory
- **BFS / level order:** queue; capture `sz = q.size()` at the start of each level, then process exactly `sz` nodes.
- **Right side view** = last node of each level. **Zigzag** = reverse alternate levels.
- **Count good nodes:** pass `maxSoFar` down; node is good if `val ≥ maxSoFar`.
- **Validate BST:** pass `(lo, hi)` as `long long` bounds. Don't compare only with parent.
- **Kth smallest in BST:** in-order traversal; stop at k-th (iterative with a stack).
- **Construct from preorder + inorder:** preorder's first = root; find root in inorder (use a **hashmap value → index**) to split left/right sizes.
- **Serialize/Deserialize:** preorder with `#` for null; deserialize using a stream/queue.
- **Max path sum:** like diameter, but gain `max(0, childGain)` and update global with `node + L + R`.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "level by level / right view / zigzag / min depth" | BFS with `sz` |
| "validate BST" | bounds recursion |
| "k-th smallest in BST" | in-order |
| "build tree from traversals" | root from preorder, split via inorder map |
| "serialize" | preorder + null markers |
| "maximum path sum" | gain pattern, global update |

### C++ templates
```cpp
// BFS levels
vector<vector<int>> res; if (!root) return res;
queue<TreeNode*> q; q.push(root);
while (!q.empty()) {
    int sz = q.size(); vector<int> lvl;
    for (int i = 0; i < sz; i++) {
        auto n = q.front(); q.pop(); lvl.push_back(n->val);
        if (n->left) q.push(n->left); if (n->right) q.push(n->right);
    }
    res.push_back(lvl);                    // right view: push lvl.back()
}

// Good nodes
int good(TreeNode* n, int mx) {
    if (!n) return 0;
    int c = n->val >= mx;
    mx = max(mx, n->val);
    return c + good(n->left, mx) + good(n->right, mx);
}

// Validate BST
bool ok(TreeNode* n, long long lo, long long hi) {
    if (!n) return true;
    if (n->val <= lo || n->val >= hi) return false;
    return ok(n->left, lo, n->val) && ok(n->right, n->val, hi);
}  // ok(root, LLONG_MIN, LLONG_MAX)

// Kth smallest (iterative in-order)
stack<TreeNode*> st; TreeNode* cur = root;
while (cur || !st.empty()) {
    while (cur) { st.push(cur); cur = cur->left; }
    cur = st.top(); st.pop();
    if (--k == 0) return cur->val;
    cur = cur->right;
}

// Build from preorder + inorder
unordered_map<int,int> idx;   // inorder value -> index
int pi = 0;
TreeNode* build(vector<int>& pre, int l, int r) {          // inorder range [l, r]
    if (l > r) return nullptr;
    TreeNode* root = new TreeNode(pre[pi++]);
    int m = idx[root->val];
    root->left = build(pre, l, m - 1);
    root->right = build(pre, m + 1, r);
    return root;
}

// Max path sum
int best = INT_MIN;
int gain(TreeNode* n) {
    if (!n) return 0;
    int L = max(0, gain(n->left)), R = max(0, gain(n->right));
    best = max(best, n->val + L + R);
    return n->val + max(L, R);
}

// Serialize / Deserialize (preorder)
string serialize(TreeNode* r) { return r ? to_string(r->val) + "," + serialize(r->left) + "," + serialize(r->right) : "#"; }
TreeNode* deserialize(string data) {
    stringstream ss(data); return build(ss);
}
TreeNode* build(stringstream& ss) {
    string tok; getline(ss, tok, ',');
    if (tok == "#") return nullptr;
    TreeNode* n = new TreeNode(stoi(tok));
    n->left = build(ss); n->right = build(ss); return n;
}
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | M | BFS `sz` |
| 2 | [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/) | M | last of level |
| 3 | [Count Good Nodes in Binary Tree](https://leetcode.com/problems/count-good-nodes-in-binary-tree/) | M | carry max |
| 4 ⭐ | [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | M | bounds (use `long long`) |
| 5 | [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/) | M | in-order |
| 6 | [Construct Binary Tree from Preorder and Inorder](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/) | M | inorder hashmap |
| 7 ⭐ | [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/) | H | gain pattern |
| 8 | [Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/) | H | preorder + `#` |
| **Extra** | [Binary Tree Zigzag Level Order](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/) | M | BFS + reverse alternate |
| **Extra** | [Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/) | M | reverse post-order or Morris |
| Bonus | [Path Sum II](https://leetcode.com/problems/path-sum-ii/) | M | backtracking on tree |
| Bonus | [Sum Root to Leaf Numbers](https://leetcode.com/problems/sum-root-to-leaf-numbers/) | M | carry `cur*10+val` |
| Bonus | [Vertical Order Traversal](https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/) | H | (col, row, val) sort |
| Bonus (GFG) | *Boundary Traversal of binary tree*, *Top View of Binary Tree*, *Bottom View of Binary Tree* | | |

**Keepers:** Validate BST, Binary Tree Max Path Sum. **Revision today:** Diameter, LCA of BST; 3 days: Reorder List; 7 days: 3Sum.

---

## Day 10: Heap / Priority Queue

### Theory
- Heap = tree in an array; `top()` O(1), `push/pop` O(log n). C++ `priority_queue` is a **max-heap** by default.
- **K-th largest / top-K largest:** keep a **min-heap of size k**; the top is the k-th largest. O(n log k).
- **K smallest:** max-heap of size k.
- **Two heaps** for running median: max-heap (lower half) + min-heap (upper half), sizes differ by ≤ 1.
- **Greedy + heap:** "always process the largest/most urgent remaining" (Task Scheduler, Reorganize String, Last Stone Weight).
- **Lazy deletion:** instead of removing from the middle, mark/skip stale entries when they surface.
- **Quickselect** gives average O(n) for k-th element (know it exists).

### Pattern identification
| Trigger | Pattern |
|---|---|
| "k-th largest / smallest", "top K" | size-k heap |
| "k closest / most frequent" | heap on distance/frequency |
| "median of a stream" | two heaps |
| "merge k sorted" | heap of heads |
| "schedule with cooldown / no two adjacent same" | max-heap greedy (or formula) |
| "repeatedly take the two largest" | max-heap simulation |

### C++ templates
```cpp
// Min-heap
priority_queue<int, vector<int>, greater<int>> minh;

// K-th largest element
priority_queue<int, vector<int>, greater<int>> pq;
for (int x : a) { pq.push(x); if ((int)pq.size() > k) pq.pop(); }
return pq.top();

// K closest points (max-heap of size k by distance)
priority_queue<pair<int,int>> pq;                       // {dist, idx}
for (int i = 0; i < n; i++) {
    pq.push({p[i][0]*p[i][0] + p[i][1]*p[i][1], i});
    if ((int)pq.size() > k) pq.pop();
}

// Median from data stream (two heaps)
priority_queue<int> lo;                                  // max-heap: smaller half
priority_queue<int, vector<int>, greater<int>> hi;       // min-heap: larger half
void addNum(int x) {
    lo.push(x); hi.push(lo.top()); lo.pop();
    if (hi.size() > lo.size()) { lo.push(hi.top()); hi.pop(); }
}
double findMedian() { return lo.size() > hi.size() ? lo.top() : (lo.top() + hi.top()) / 2.0; }

// Task scheduler: formula
vector<int> cnt(26); for (char c : tasks) cnt[c-'A']++;
int mx = *max_element(cnt.begin(), cnt.end());
int numMax = count(cnt.begin(), cnt.end(), mx);
return max((int)tasks.size(), (mx - 1) * (n + 1) + numMax);

// Last stone weight
priority_queue<int> pq(stones.begin(), stones.end());
while (pq.size() > 1) { int a = pq.top(); pq.pop(); int b = pq.top(); pq.pop(); if (a != b) pq.push(a - b); }
return pq.empty() ? 0 : pq.top();

// Reorganize string (max-heap of {count, char})
priority_queue<pair<int,char>> pq;
for (int i = 0; i < 26; i++) if (cnt[i]) pq.push({cnt[i], 'a' + i});
string res;
while (pq.size() >= 2) {
    auto [c1, ch1] = pq.top(); pq.pop(); auto [c2, ch2] = pq.top(); pq.pop();
    res += ch1; res += ch2;
    if (--c1) pq.push({c1, ch1}); if (--c2) pq.push({c2, ch2});
}
if (!pq.empty()) { if (pq.top().first > 1) return ""; res += pq.top().second; }
```
**Design Twitter:** `userId → vector<(time, tweetId)>`, `userId → set<followee>`. For the feed, push each followee's latest tweet into a max-heap by time and pop 10 (or just merge all and take the top 10).

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream/) | E | min-heap size k |
| 2 | [Last Stone Weight](https://leetcode.com/problems/last-stone-weight/) | E | max-heap |
| 3 | [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin/) | M | max-heap size k, no sqrt |
| 4 ⭐ | [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/) | M | heap, then quickselect |
| 5 | [Task Scheduler](https://leetcode.com/problems/task-scheduler/) | M | formula or heap + cooldown queue |
| 6 | [Design Twitter](https://leetcode.com/problems/design-twitter/) | M | maps + heap merge |
| 7 ⭐ | [Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/) | H | two heaps |
| **Extra** | [Top K Frequent Words](https://leetcode.com/problems/top-k-frequent-words/) | M | comparator with tie-break |
| **Extra** | [Reorganize String](https://leetcode.com/problems/reorganize-string/) | M | max-heap greedy |
| Bonus | [Kth Smallest Element in a Sorted Matrix](https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/) | M | heap of row heads / binary search |
| Bonus | [Sort Characters By Frequency](https://leetcode.com/problems/sort-characters-by-frequency/) | M | count + heap/bucket |
| Bonus | [Find K Pairs with Smallest Sums](https://leetcode.com/problems/find-k-pairs-with-smallest-sums/) | M | heap expansion |
| Bonus (GFG) | *Merge K sorted arrays*, *Minimum Cost of ropes*, *Kth largest element in a stream* | | |

**Keepers:** Kth Largest in Array, Find Median from Data Stream. **Revision today:** Validate BST, Max Path Sum; 3 days: LRU Cache; 7 days: Longest Substring w/o Repeating.

---

## Day 11: Backtracking I (subsets, combinations, permutations)

### Theory
- Backtracking = **DFS over a decision tree**: **choose → explore → un-choose**. Use it when the question says "generate **all**…".
- Three classic shapes:
  1. **Subsets**: at each index, include or exclude (or loop `i = start..n`). Record the path at **every** node.
  2. **Combinations / Combination Sum**: loop from `start`; recurse with `i` (reuse allowed) or `i+1` (no reuse). Record when the target hits 0.
  3. **Permutations**: loop over **all** indices, use a `used[]` array (or swap in place).
- **Dedupe with duplicates in input:** **sort first**, then `if (i > start && a[i] == a[i-1]) continue;` (skip the same value at the same depth, not the same path).
- **Prune early:** sorted candidates → `break` when `a[i] > remaining`.
- Complexity is exponential: O(2^n) subsets, O(n!) permutations. Know it and state it.
- Always **copy** `path` into the result (`res.push_back(path)`), then pop after recursion.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "all subsets / power set" | record at every node, loop from `start` |
| "all combinations summing to target" | loop from `start`, remaining target |
| "all permutations / arrangements" | `used[]`, loop all indices |
| input has duplicates, "unique" results | sort + skip `i>start && a[i]==a[i-1]` |
| "choose k of n" | stop when `path.size()==k` |

### C++ templates
```cpp
vector<vector<int>> res; vector<int> path;

// Subsets (and Subsets II with the dedupe line; sort first)
void bt(vector<int>& a, int start) {
    res.push_back(path);
    for (int i = start; i < (int)a.size(); i++) {
        if (i > start && a[i] == a[i-1]) continue;        // only for duplicates version
        path.push_back(a[i]); bt(a, i + 1); path.pop_back();
    }
}

// Combination Sum (reuse allowed)
void cs(vector<int>& a, int start, int rem) {
    if (rem == 0) { res.push_back(path); return; }
    for (int i = start; i < (int)a.size(); i++) {
        if (a[i] > rem) break;                              // needs sorted a
        path.push_back(a[i]); cs(a, i, rem - a[i]); path.pop_back();    // i, not i+1
    }
}
// Combination Sum II (no reuse, duplicates): sort, recurse with i+1, add dedupe line

// Permutations
vector<bool> used(n, false);
void perm(vector<int>& a) {
    if (path.size() == a.size()) { res.push_back(path); return; }
    for (int i = 0; i < (int)a.size(); i++) {
        if (used[i]) continue;
        // Permutations II: if (i>0 && a[i]==a[i-1] && !used[i-1]) continue;  (sorted)
        used[i] = true; path.push_back(a[i]);
        perm(a);
        path.pop_back(); used[i] = false;
    }
}
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 ⭐ | [Subsets](https://leetcode.com/problems/subsets/) | M | record at every node |
| 2 ⭐ | [Combination Sum](https://leetcode.com/problems/combination-sum/) | M | recurse with `i` |
| 3 | [Permutations](https://leetcode.com/problems/permutations/) | M | `used[]` |
| 4 | [Subsets II](https://leetcode.com/problems/subsets-ii/) | M | sort + dedupe |
| 5 | [Combination Sum II](https://leetcode.com/problems/combination-sum-ii/) | M | sort + `i+1` + dedupe |
| **Extra** | [Permutations II](https://leetcode.com/problems/permutations-ii/) | M | sorted + `!used[i-1]` rule |
| **Extra** | [Combinations](https://leetcode.com/problems/combinations/) | M | size-k paths |
| **Extra** | [Combination Sum III](https://leetcode.com/problems/combination-sum-iii/) | M | digits 1-9, k numbers |
| Bonus | [Letter Case Permutation](https://leetcode.com/problems/letter-case-permutation/) | M | branch only on letters |
| Bonus (GFG) | *Subset Sums*, *Print all subsequences*, *Permutations of a given string* | | |

**Keepers:** Subsets, Combination Sum. **Revision today:** Kth Largest in Array, Median from Data Stream; 3 days: Diameter; 7 days: Daily Temperatures.

---

## Day 12: Backtracking II + Tries

### Theory
**Backtracking on grids/strings**
- **Word Search:** DFS from every cell; mark visited by temporarily changing the cell (`board[r][c] = '#'`), restore after.
- **Palindrome Partitioning:** at each index try every end `j` where `s[i..j]` is a palindrome, recurse on `j+1`. (Optimize with a palindrome DP table.)
- **Letter Combinations:** map digit → letters, one position per recursion level.
- **N-Queens:** place one queen per row; track used `cols`, `r-c` diagonals, `r+c` anti-diagonals in O(1).

**Trie (prefix tree)**
- Each node has up to 26 children + `isEnd`. Insert/search/prefix in O(L).
- Use when the question involves **prefixes of many words** or **dictionary + board search**.
- **Wildcard search ('.')**: DFS, branching over all children at a '.'.
- **Word Search II:** build a trie of all words, DFS the board once, walking the trie (prune when no child). Avoids searching each word separately.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "path of letters in a grid" | DFS + visited-restore |
| "partition string so every part is …" | cut-point backtracking |
| "place N things with constraints" | per-row placement + O(1) conflict sets |
| "starts with / prefix / autocomplete / dictionary" | Trie |
| "many words on a grid" | Trie + DFS |

### C++ templates
```cpp
// Word Search
bool dfs(vector<vector<char>>& b, string& w, int r, int c, int i) {
    if (i == (int)w.size()) return true;
    if (r < 0 || c < 0 || r >= (int)b.size() || c >= (int)b[0].size() || b[r][c] != w[i]) return false;
    char t = b[r][c]; b[r][c] = '#';
    bool ok = dfs(b,w,r+1,c,i+1) || dfs(b,w,r-1,c,i+1) || dfs(b,w,r,c+1,i+1) || dfs(b,w,r,c-1,i+1);
    b[r][c] = t; return ok;
}

// Palindrome partitioning
void part(string& s, int start) {
    if (start == (int)s.size()) { res.push_back(path); return; }
    for (int end = start; end < (int)s.size(); end++)
        if (isPal(s, start, end)) { path.push_back(s.substr(start, end - start + 1)); part(s, end + 1); path.pop_back(); }
}

// N-Queens
vector<bool> col(n), d1(2*n), d2(2*n);      // d1: r-c+n, d2: r+c
void solve(int r) {
    if (r == n) { res.push_back(board); return; }
    for (int c = 0; c < n; c++) {
        if (col[c] || d1[r-c+n] || d2[r+c]) continue;
        col[c] = d1[r-c+n] = d2[r+c] = true; board[r][c] = 'Q';
        solve(r + 1);
        col[c] = d1[r-c+n] = d2[r+c] = false; board[r][c] = '.';
    }
}

// Trie
struct TrieNode { TrieNode* ch[26] = {}; bool end = false; };
class Trie {
    TrieNode* root = new TrieNode();
public:
    void insert(string w) { auto n = root; for (char c : w) { if (!n->ch[c-'a']) n->ch[c-'a'] = new TrieNode(); n = n->ch[c-'a']; } n->end = true; }
    bool search(string w) { auto n = find(w); return n && n->end; }
    bool startsWith(string p) { return find(p) != nullptr; }
private:
    TrieNode* find(const string& s) { auto n = root; for (char c : s) { n = n->ch[c-'a']; if (!n) return nullptr; } return n; }
};

// Wildcard search ('.' branches)
bool dfs(TrieNode* n, const string& w, int i) {
    if (!n) return false;
    if (i == (int)w.size()) return n->end;
    if (w[i] == '.') { for (auto c : n->ch) if (c && dfs(c, w, i+1)) return true; return false; }
    return dfs(n->ch[w[i]-'a'], w, i + 1);
}

// Word Search II: DFS board with trie node, store word at terminal node
void go(vector<vector<char>>& b, int r, int c, TrieNode* n, vector<string>& out) {
    if (r<0||c<0||r>=(int)b.size()||c>=(int)b[0].size() || b[r][c]=='#') return;
    TrieNode* nx = n->ch[b[r][c]-'a']; if (!nx) return;
    if (!nx->word.empty()) { out.push_back(nx->word); nx->word.clear(); }    // dedupe by clearing
    char t = b[r][c]; b[r][c] = '#';
    go(b,r+1,c,nx,out); go(b,r-1,c,nx,out); go(b,r,c+1,nx,out); go(b,r,c-1,nx,out);
    b[r][c] = t;
}   // TrieNode here has: string word;
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 ⭐ | [Word Search](https://leetcode.com/problems/word-search/) | M | grid DFS, restore cell |
| 2 | [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/) | M | cut points |
| 3 | [Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) | M | one digit per level |
| 4 | [N-Queens](https://leetcode.com/problems/n-queens/) | H | cols + 2 diagonals |
| 5 ⭐ | [Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/) | M | node + `end` |
| 6 | [Design Add and Search Words Data Structure](https://leetcode.com/problems/design-add-and-search-words-data-structure/) | M | '.' branching |
| 7 | [Word Search II](https://leetcode.com/problems/word-search-ii/) | H | trie + board DFS + prune |
| **Extra** | [Restore IP Addresses](https://leetcode.com/problems/restore-ip-addresses/) | M | 4 segments, 0-255, no leading 0 |
| **Extra** | [N-Queens II](https://leetcode.com/problems/n-queens-ii/) | H | count only |
| Bonus | [Maximum XOR of Two Numbers in an Array](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/) | M | binary trie |
| Bonus | [Replace Words](https://leetcode.com/problems/replace-words/) | M | trie shortest prefix |
| Bonus (GFG) | *Rat in a Maze Problem*, *Sudoku Solver*, *Trie Insert and Search* | | |

**Keepers:** Word Search, Implement Trie. **Revision today:** Subsets, Combination Sum; 3 days: Validate BST; 7 days: Koko.

---

## Day 13: Graphs I (grids, BFS, DFS)

### Theory
- **Graph = nodes + edges.** Store as **adjacency list** `vector<vector<int>> adj(n)`. A **grid is an implicit graph**: neighbors = 4 directions.
- **DFS** (recursion/stack): connected components, flood fill, path existence, "mark region".
- **BFS** (queue): **shortest path in unweighted graphs**, level-by-level spreading.
- **Multi-source BFS:** push **all** sources at once (rotting oranges, walls & gates, 01-matrix) → one pass.
- **Visited** is mandatory (mark when pushing in BFS, to avoid duplicates).
- **Reverse thinking:** Pacific Atlantic → start from the oceans and go **uphill**; Surrounded Regions → mark border-connected 'O's safe first.
- **Clone graph:** DFS/BFS with `old → new` hashmap.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "islands / regions / connected cells" | DFS/BFS flood fill |
| "minimum time / steps / distance in grid" | BFS (multi-source if many starts) |
| "can reach both ocean / border" | reverse search from the boundary |
| "copy graph" | traversal + map |
| "area of largest region" | DFS returns size |

### C++ templates
```cpp
int dx[4] = {1,-1,0,0}, dy[4] = {0,0,1,-1};

// DFS flood fill (Number of Islands)
void dfs(vector<vector<char>>& g, int r, int c) {
    if (r<0||c<0||r>=(int)g.size()||c>=(int)g[0].size()||g[r][c]!='1') return;
    g[r][c] = '0';
    for (int d = 0; d < 4; d++) dfs(g, r + dx[d], c + dy[d]);
}
int islands = 0;
for (int r = 0; r < R; r++) for (int c = 0; c < C; c++) if (g[r][c]=='1') { islands++; dfs(g, r, c); }

// Max area of island: return size
int area(vector<vector<int>>& g, int r, int c) {
    if (r<0||c<0||r>=(int)g.size()||c>=(int)g[0].size()||g[r][c]!=1) return 0;
    g[r][c] = 0; int s = 1;
    for (int d = 0; d < 4; d++) s += area(g, r + dx[d], c + dy[d]);
    return s;
}

// Multi-source BFS (Rotting Oranges)
queue<pair<int,int>> q; int fresh = 0, mins = 0;
for (r,c) { if (g[r][c]==2) q.push({r,c}); else if (g[r][c]==1) fresh++; }
while (!q.empty() && fresh) {
    int sz = q.size(); mins++;
    while (sz--) {
        auto [r, c] = q.front(); q.pop();
        for (int d = 0; d < 4; d++) {
            int nr = r+dx[d], nc = c+dy[d];
            if (nr<0||nc<0||nr>=R||nc>=C||g[nr][nc]!=1) continue;
            g[nr][nc] = 2; fresh--; q.push({nr, nc});
        }
    }
}
return fresh ? -1 : mins;

// Pacific Atlantic: DFS uphill from each ocean's border cells into vis[2]; answer = cells in both
void go(vector<vector<int>>& h, vector<vector<bool>>& vis, int r, int c, int prev) {
    if (r<0||c<0||r>=R||c>=C||vis[r][c]||h[r][c]<prev) return;
    vis[r][c] = true;
    for (int d = 0; d < 4; d++) go(h, vis, r+dx[d], c+dy[d], h[r][c]);
}

// Clone graph
unordered_map<Node*, Node*> mp;
Node* clone(Node* n) {
    if (!n) return nullptr;
    if (mp.count(n)) return mp[n];
    Node* c = new Node(n->val); mp[n] = c;
    for (Node* nb : n->neighbors) c->neighbors.push_back(clone(nb));
    return c;
}
```
**Surrounded Regions:** DFS from every border `O` → mark `T`; then flip remaining `O → X`, and `T → O`.
**Walls and Gates:** multi-source BFS from all gates (0), set `dist = parent + 1` for empty rooms (INF).

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 ⭐ | [Number of Islands](https://leetcode.com/problems/number-of-islands/) | M | DFS flood fill |
| 2 | [Clone Graph](https://leetcode.com/problems/clone-graph/) | M | DFS + map |
| 3 | [Max Area of Island](https://leetcode.com/problems/max-area-of-island/) | M | DFS returns size |
| 4 | [Pacific Atlantic Water Flow](https://leetcode.com/problems/pacific-atlantic-water-flow/) | M | reverse DFS from oceans |
| 5 | [Surrounded Regions](https://leetcode.com/problems/surrounded-regions/) | M | border DFS mark |
| 6 ⭐ | [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/) | M | multi-source BFS |
| 7 🔒 | [Walls and Gates](https://leetcode.com/problems/walls-and-gates/) | M | multi-source BFS |
| **Extra** | [Flood Fill](https://leetcode.com/problems/flood-fill/) | E | DFS (watch same color) |
| **Extra** | [01 Matrix](https://leetcode.com/problems/01-matrix/) | M | multi-source BFS from 0s |
| Bonus | [Number of Provinces](https://leetcode.com/problems/number-of-provinces/) | M | adjacency matrix DFS / DSU |
| Bonus (GFG) | *Find the number of islands*, *Rotten Oranges*, *Shortest path in a Binary Maze* | | |

**Keepers:** Number of Islands, Rotting Oranges. **Revision today:** Word Search, Implement Trie; 3 days: Kth Largest in Array; 7 days: Reorder List.

---

## Day 14: Graphs II (topological sort, Union-Find, cycles)

### Theory
- **Topological order** exists iff the **directed graph is acyclic**. **Kahn's algorithm:** compute in-degrees → queue nodes with 0 → pop, decrement neighbors. If processed count < n → cycle.
- **Course Schedule** = cycle detection in a directed graph. **Course Schedule II** = output the topo order.
- **Union-Find (DSU):** `find` with path compression + `unite` by size. O(α(n)) per op.
  - **Redundant Connection:** the edge whose endpoints are already connected.
  - **Connected components:** `n − successful unions`.
  - **Graph Valid Tree:** `edges == n−1` **and** all connected (or no cycle in DSU).
- **Undirected cycle with DFS:** pass `parent`; a visited neighbor that is not the parent → cycle.
- **Word Ladder:** BFS over words; neighbors = words differing by one letter (use wildcard buckets `h*t` or try 26 letters).
- **Bipartite check:** BFS/DFS 2-coloring.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "prerequisites / order / dependencies / can finish?" | topological sort (Kahn) |
| "is there a cycle (directed)" | Kahn count or DFS 3-state |
| "redundant edge / merge accounts / group connectivity / dynamic components" | DSU |
| "valid tree" | n−1 edges + connected |
| "min transformations between words" | BFS on implicit graph |
| "can split in two groups with no conflict" | 2-coloring |
| "ratios / equations a/b" | weighted graph DFS or DSU |

### C++ templates
```cpp
// Kahn's topological sort
vector<vector<int>> adj(n); vector<int> indeg(n, 0);
for (auto& e : prereq) { adj[e[1]].push_back(e[0]); indeg[e[0]]++; }     // e[1] -> e[0]
queue<int> q; for (int i = 0; i < n; i++) if (!indeg[i]) q.push(i);
vector<int> order;
while (!q.empty()) {
    int u = q.front(); q.pop(); order.push_back(u);
    for (int v : adj[u]) if (--indeg[v] == 0) q.push(v);
}
return (int)order.size() == n;           // false => cycle

// Union-Find
struct DSU {
    vector<int> p, sz;
    DSU(int n) : p(n), sz(n, 1) { iota(p.begin(), p.end(), 0); }
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }
    bool unite(int a, int b) {
        a = find(a); b = find(b); if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b); p[b] = a; sz[a] += sz[b]; return true;
    }
};
// Redundant Connection: for (auto& e : edges) if (!dsu.unite(e[0]-1, e[1]-1)) return e;
// Components: comps = n; each successful unite -> comps--;

// Bipartite (BFS coloring)
vector<int> color(n, -1);
for (int s = 0; s < n; s++) if (color[s] == -1) {
    queue<int> q; q.push(s); color[s] = 0;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (int v : g[u]) {
            if (color[v] == -1) { color[v] = color[u] ^ 1; q.push(v); }
            else if (color[v] == color[u]) return false;
        }
    }
}

// Word Ladder (BFS, wildcard buckets)
unordered_map<string, vector<string>> bucket;
for (auto& w : wordList) for (int i = 0; i < (int)w.size(); i++) { string p = w; p[i] = '*'; bucket[p].push_back(w); }
queue<pair<string,int>> q; q.push({begin, 1}); unordered_set<string> vis{begin};
while (!q.empty()) {
    auto [w, d] = q.front(); q.pop();
    if (w == end) return d;
    for (int i = 0; i < (int)w.size(); i++) {
        string p = w; p[i] = '*';
        for (auto& nb : bucket[p]) if (vis.insert(nb).second) q.push({nb, d + 1});
    }
}
return 0;
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 ⭐ | [Course Schedule](https://leetcode.com/problems/course-schedule/) | M | Kahn / cycle |
| 2 | [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/) | M | Kahn order |
| 3 | [Redundant Connection](https://leetcode.com/problems/redundant-connection/) | M | DSU |
| 4 🔒 | [Number of Connected Components in an Undirected Graph](https://leetcode.com/problems/number-of-connected-components-in-an-undirected-graph/) | M | DSU / DFS |
| 5 🔒 | [Graph Valid Tree](https://leetcode.com/problems/graph-valid-tree/) | M | `n-1` edges + connected |
| 6 ⭐ | [Word Ladder](https://leetcode.com/problems/word-ladder/) | H | BFS + wildcard buckets |
| **Extra** | [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite/) | M | 2-coloring |
| **Extra** | [Accounts Merge](https://leetcode.com/problems/accounts-merge/) | M | DSU on emails |
| **Extra** | [Evaluate Division](https://leetcode.com/problems/evaluate-division/) | M | weighted graph DFS |
| Bonus | [Find if Path Exists in Graph](https://leetcode.com/problems/find-if-path-exists-in-graph/) | E | DFS/DSU |
| Bonus | [Keys and Rooms](https://leetcode.com/problems/keys-and-rooms/) | M | DFS |
| Bonus (GFG) | *Topological sort*, *Detect cycle in a directed graph*, *Detect cycle in an undirected graph*, *Disjoint Set (Union-Find)* | | |

**Keepers:** Course Schedule, Word Ladder. **Revision today:** Number of Islands, Rotting Oranges; 3 days: Subsets; 7 days: LRU Cache.

---

## Day 15: Advanced Graphs (Dijkstra, MST, Euler path)

### Theory
- **Dijkstra:** shortest paths with **non-negative** weights. Min-heap of `(dist, node)`; skip stale entries (`d > dist[u]`). O((V+E) log V).
- **Dijkstra variants:** replace "sum" with another monotonic cost, e.g., **minimax path** (Swim in Rising Water, Path With Minimum Effort: cost = max edge on the path).
- **Bellman-Ford** (≤ K edges): relax all edges K+1 times using a **copy** of the previous distances (Cheapest Flights K Stops). Handles negative edges.
- **MST** (connect all at min cost): **Kruskal** (sort edges + DSU) or **Prim** (heap from a node). For dense point sets (Min Cost to Connect All Points) Prim O(V²) is fine.
- **Euler path** (use every edge once): **Hierholzer's algorithm**: DFS, add node to the route after exhausting its edges, reverse at the end (Reconstruct Itinerary, lexicographic order via sorted `multiset`).
- **Alien Dictionary:** compare adjacent words → first differing chars give edge `a → b`; topological sort; if a word is a longer prefix before its shorter one → invalid; cycle → invalid.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "shortest/cheapest path with weights ≥ 0" | Dijkstra |
| "minimize the maximum edge / effort on a path" | Dijkstra with max, or binary search + BFS |
| "at most K stops/edges" | Bellman-Ford K rounds (or BFS levels) |
| "connect all nodes with minimum total cost" | MST |
| "use every ticket/edge exactly once" | Hierholzer |
| "order of letters from sorted words" | build graph + topo |
| "negative weights" | Bellman-Ford |

### C++ templates
```cpp
// Dijkstra
vector<vector<pair<int,int>>> adj(n);     // {to, w}
vector<long long> dist(n, LLONG_MAX);
priority_queue<pair<long long,int>, vector<pair<long long,int>>, greater<>> pq;
dist[s] = 0; pq.push({0, s});
while (!pq.empty()) {
    auto [d, u] = pq.top(); pq.pop();
    if (d > dist[u]) continue;
    for (auto [v, w] : adj[u]) if (d + w < dist[v]) { dist[v] = d + w; pq.push({dist[v], v}); }
}
// Network Delay: ans = max(dist), if any is LLONG_MAX -> -1

// Minimax grid path (Swim in Rising Water / Path With Minimum Effort)
priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<>> pq;   // {cost, r, c}
// new cost = max(cost, grid[nr][nc]) for swim; max(cost, abs(h[nr][nc]-h[r][c])) for effort

// Cheapest Flights Within K Stops (Bellman-Ford)
vector<int> d(n, INT_MAX); d[src] = 0;
for (int i = 0; i <= k; i++) {
    vector<int> nd = d;
    for (auto& f : flights) if (d[f[0]] != INT_MAX) nd[f[1]] = min(nd[f[1]], d[f[0]] + f[2]);
    d = nd;
}
return d[dst] == INT_MAX ? -1 : d[dst];

// Kruskal MST
sort(edges.begin(), edges.end());          // {w, u, v}
DSU dsu(n); long long cost = 0; int used = 0;
for (auto& [w, u, v] : edges) if (dsu.unite(u, v)) { cost += w; used++; }

// Prim, O(V^2) for dense point sets (Min Cost to Connect All Points)
vector<int> minD(n, INT_MAX); vector<bool> in(n, false); minD[0] = 0; long long cost = 0;
for (int it = 0; it < n; it++) {
    int u = -1; for (int i = 0; i < n; i++) if (!in[i] && (u == -1 || minD[i] < minD[u])) u = i;
    in[u] = true; cost += minD[u];
    for (int v = 0; v < n; v++) if (!in[v]) minD[v] = min(minD[v], abs(p[u][0]-p[v][0]) + abs(p[u][1]-p[v][1]));
}

// Reconstruct Itinerary (Hierholzer)
unordered_map<string, multiset<string>> g; vector<string> route;
void dfs(const string& u) {
    while (!g[u].empty()) { string v = *g[u].begin(); g[u].erase(g[u].begin()); dfs(v); }
    route.push_back(u);
}   // dfs("JFK"); reverse(route)

// Alien Dictionary: edges from first mismatch of adjacent words
for (int i = 0; i + 1 < (int)w.size(); i++) {
    string &a = w[i], &b = w[i+1]; int j = 0;
    while (j < (int)min(a.size(), b.size()) && a[j] == b[j]) j++;
    if (j == (int)min(a.size(), b.size())) { if (a.size() > b.size()) return ""; continue; }   // invalid prefix case
    adj[a[j]].insert(b[j]);        // then Kahn over all letters that appear
}
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Reconstruct Itinerary](https://leetcode.com/problems/reconstruct-itinerary/) | H | Hierholzer + multiset |
| 2 | [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/) | M | Prim/Kruskal |
| 3 ⭐ | [Network Delay Time](https://leetcode.com/problems/network-delay-time/) | M | Dijkstra |
| 4 ⭐ | [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | M | Bellman-Ford K rounds |
| 5 | [Swim in Rising Water](https://leetcode.com/problems/swim-in-rising-water/) | H | minimax Dijkstra |
| 6 🔒 | [Alien Dictionary](https://leetcode.com/problems/alien-dictionary/) | H | graph + topo |
| **Extra** | [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/) | M | minimax Dijkstra |
| **Extra** | [Find the City With the Smallest Number of Neighbors](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) | M | Floyd-Warshall |
| **Extra** | [Path with Maximum Probability](https://leetcode.com/problems/path-with-maximum-probability/) | M | Dijkstra with max-heap |
| Bonus | [Shortest Path in Binary Matrix](https://leetcode.com/problems/shortest-path-in-binary-matrix/) | M | BFS 8 directions |
| Bonus 🔒 | [Connecting Cities With Minimum Cost](https://leetcode.com/problems/connecting-cities-with-minimum-cost/) | M | Kruskal |
| Bonus (GFG) | *Dijkstra Algorithm*, *Minimum Spanning Tree*, *Bellman-Ford*, *Floyd Warshall* | | |

**Keepers:** Network Delay Time, Cheapest Flights Within K Stops. **Revision today:** Course Schedule, Word Ladder; 3 days: Word Search; 7 days: Diameter.

---

## Day 16: 1-D DP I (the DP mindset)

### Theory
- **DP = recursion + remembering.** Use it when (1) the problem asks "min/max/count ways/is it possible", and (2) subproblems **overlap**.
- **The 5-step recipe (always do this out loud):**
  1. **State:** what does `dp[i]` mean? (e.g., "best answer using the first i items / ending at i")
  2. **Transition:** how does `dp[i]` come from smaller states?
  3. **Base cases.**
  4. **Order:** which direction to fill (so dependencies are ready).
  5. **Answer:** `dp[n]`, or `max(dp)`?
- **Top-down (memo)** = recursion + cache: easiest to derive. **Bottom-up (tabulation)** = loops: faster, enables **space optimization** (keep only the last 1-2 values).
- **Patterns in this day:**
  - **Fibonacci-like:** `dp[i] = dp[i-1] + dp[i-2]` (Climbing Stairs), min-cost variant.
  - **Take / skip:** `dp[i] = max(dp[i-1], dp[i-2] + a[i])` (House Robber). Circular (Robber II) = run twice: exclude first, exclude last.
  - **Palindromic substrings:** expand around each center (2n−1 centers), O(n²), O(1) space.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "number of ways to reach step n" | fib-like |
| "can't pick adjacent / maximize sum with skips" | take-or-skip |
| "longest/count palindromic substring" | expand around centers |
| "decisions at each index with small state" | `dp[i]` over prefix |

### C++ templates
```cpp
// Climbing stairs / fib, O(1) space
int a = 1, b = 1; for (int i = 2; i <= n; i++) { int c = a + b; a = b; b = c; } return b;

// Min cost climbing stairs
for (int i = 2; i < n; i++) cost[i] += min(cost[i-1], cost[i-2]);
return min(cost[n-1], cost[n-2]);

// House Robber
int prev2 = 0, prev1 = 0;
for (int x : a) { int cur = max(prev1, prev2 + x); prev2 = prev1; prev1 = cur; }
return prev1;
// House Robber II: max(rob(a[0..n-2]), rob(a[1..n-1])), handle n == 1

// Longest palindromic substring / count palindromic substrings (expand around center)
int expand(const string& s, int l, int r) {
    int cnt = 0;
    while (l >= 0 && r < (int)s.size() && s[l] == s[r]) { cnt++; l--; r++; }
    return cnt;                                  // for LPS track the best (l+1, len = r-l-1)
}
// count: for each i -> expand(i,i) + expand(i,i+1)

// Memo skeleton (top-down)
vector<int> memo(n + 1, -1);
int f(int i) {
    if (i >= n) return 0;                        // base
    if (memo[i] != -1) return memo[i];
    return memo[i] = /* combine f(i+1), f(i+2), ... */ 0;
}
```
**Delete and Earn:** convert to House Robber on `points[v] = v * count(v)` over values `1..max`.

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | E | write memo, bottom-up, O(1) |
| 2 | [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/) | E | `dp[i] = cost[i] + min(...)` |
| 3 ⭐ | [House Robber](https://leetcode.com/problems/house-robber/) | M | take/skip |
| 4 | [House Robber II](https://leetcode.com/problems/house-robber-ii/) | M | two linear runs |
| 5 ⭐ | [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/) | M | expand centers |
| 6 | [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings/) | M | expand centers (count) |
| **Extra** | [Fibonacci Number](https://leetcode.com/problems/fibonacci-number/) | E | warm-up all 3 styles |
| **Extra** | [Delete and Earn](https://leetcode.com/problems/delete-and-earn/) | M | reduce to Robber |
| Bonus | [N-th Tribonacci Number](https://leetcode.com/problems/n-th-tribonacci-number/) | E | 3 vars |
| Bonus (GFG) | *Stickler Thief*, *Count ways to reach the n'th stair*, *Longest Palindrome in a String* | | |

**Keepers:** House Robber, Longest Palindromic Substring. **Revision today:** Network Delay Time, Cheapest Flights K Stops; 3 days: Number of Islands; 7 days: Validate BST.

---

## Day 17: 1-D DP II (knapsack-style & sequences)

### Theory
- **Unbounded knapsack / Coin Change:** `dp[amt] = min over coins (dp[amt-c] + 1)`. Initialize `INF` (not `INT_MAX` to avoid overflow on +1).
- **Partition into dp over prefix of a string:** `dp[i]` = can/ways to handle `s[0..i)`. Word Break: `dp[i] = OR over j<i (dp[j] && s[j..i) in dict)`. Decode Ways: `dp[i] = dp[i-1] (if 1 digit valid) + dp[i-2] (if 2 digits valid)`.
- **Max Product Subarray:** keep **both** max and min ending here (negatives flip).
- **LIS:** O(n²) `dp[i] = 1 + max dp[j]` for `a[j] < a[i]`; O(n log n) with the **tails array** + `lower_bound`.
- **Subset-sum / 0-1 knapsack (1-D):** loop sums **downward** so each item is used once: `for s = target..x: dp[s] |= dp[s-x]`.
- Number-of-**ways** problems: dp = sum; **min/max** problems: dp = min/max; **feasibility**: dp = bool.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "fewest coins / min number of items to make X, unlimited use" | unbounded knapsack |
| "can the string be segmented / how many decodings" | prefix dp with lookback |
| "longest increasing subsequence" | LIS (tails + binary search) |
| "maximum product subarray" | track max & min |
| "split into two equal-sum subsets / subset with sum" | 0-1 knapsack (bool) |

### C++ templates
```cpp
// Coin Change (min coins)
vector<int> dp(amt + 1, INT_MAX); dp[0] = 0;
for (int a = 1; a <= amt; a++)
    for (int c : coins) if (a >= c && dp[a-c] != INT_MAX) dp[a] = min(dp[a], dp[a-c] + 1);
return dp[amt] == INT_MAX ? -1 : dp[amt];

// Word Break
unordered_set<string> dict(words.begin(), words.end());
vector<bool> dp(n + 1, false); dp[0] = true;
for (int i = 1; i <= n; i++)
    for (int j = 0; j < i; j++) if (dp[j] && dict.count(s.substr(j, i - j))) { dp[i] = true; break; }

// Decode Ways
vector<long long> dp(n + 1, 0); dp[0] = 1; dp[1] = s[0] != '0';
for (int i = 2; i <= n; i++) {
    if (s[i-1] != '0') dp[i] += dp[i-1];
    int two = stoi(s.substr(i-2, 2)); if (two >= 10 && two <= 26) dp[i] += dp[i-2];
}

// Max Product Subarray
int mx = a[0], mn = a[0], ans = a[0];
for (int i = 1; i < n; i++) {
    if (a[i] < 0) swap(mx, mn);
    mx = max(a[i], mx * a[i]); mn = min(a[i], mn * a[i]);
    ans = max(ans, mx);
}

// LIS O(n log n)
vector<int> tails;
for (int x : a) { auto it = lower_bound(tails.begin(), tails.end(), x); if (it == tails.end()) tails.push_back(x); else *it = x; }
return tails.size();

// Partition Equal Subset Sum (0-1 knapsack boolean)
int sum = accumulate(a.begin(), a.end(), 0); if (sum % 2) return false;
int t = sum / 2; vector<bool> dp(t + 1, false); dp[0] = true;
for (int x : a) for (int s = t; s >= x; s--) dp[s] = dp[s] || dp[s - x];
return dp[t];
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Decode Ways](https://leetcode.com/problems/decode-ways/) | M | handle `0`, two-digit range |
| 2 ⭐ | [Coin Change](https://leetcode.com/problems/coin-change/) | M | unbounded knapsack |
| 3 | [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/) | M | max & min |
| 4 | [Word Break](https://leetcode.com/problems/word-break/) | M | prefix dp |
| 5 ⭐ | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/) | M | O(n²) then O(n log n) |
| 6 | [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) | M | 0-1 knapsack |
| **Extra** | [Perfect Squares](https://leetcode.com/problems/perfect-squares/) | M | coin change with squares |
| **Extra** | [Number of Longest Increasing Subsequence](https://leetcode.com/problems/number-of-longest-increasing-subsequence/) | M | dp length + dp count |
| Bonus | [Maximum Length of Pair Chain](https://leetcode.com/problems/maximum-length-of-pair-chain/) | M | sort + greedy/LIS |
| Bonus | [Minimum Cost For Tickets](https://leetcode.com/problems/minimum-cost-for-tickets/) | M | day dp |
| Bonus (GFG) | *Minimum number of coins*, *Longest Increasing Subsequence*, *Subset Sum Problem* | | |

**Keepers:** Coin Change, LIS. **Revision today:** House Robber, Longest Palindromic Substring; 3 days: Course Schedule; 7 days: Kth Largest in Array.

---

## Day 18: 2-D DP I (grids, two strings, knapsack)

### Theory
- **2-D state** appears when you track two things: **(i, j) positions** (grid), **(prefix of s, prefix of t)** (two strings), or **(index, remaining capacity/target)** (knapsack).
- **Grid paths:** `dp[r][c] = dp[r-1][c] + dp[r][c-1]` (count) or `min(...) + cost` (min path).
- **LCS:** `dp[i][j]` = LCS of `s[0..i)` and `t[0..j)`. Match → `1 + dp[i-1][j-1]`; else `max(dp[i-1][j], dp[i][j-1])`.
- **Coin Change II (count combinations):** coins **outer** loop, amount **inner** (order doesn't matter). Swap loops → counts permutations.
- **Target Sum:** assign +/− = subset-sum count: `P = (total + target)/2`; or DP over (index, running sum).
- **State machine DP (stocks with cooldown):** states `hold`, `sold`, `rest`, transitions per day.
- **Interleaving String:** `dp[i][j]` = can `s1[0..i)` and `s2[0..j)` interleave into `s3[0..i+j)`.
- **Space optimization:** if row `i` depends only on row `i-1` → keep 2 rows (or 1 with careful order).

### Pattern identification
| Trigger | Pattern |
|---|---|
| "unique paths / min path in grid (right/down)" | grid dp |
| "two strings, subsequence/common/edit" | `dp[i][j]` on prefixes |
| "number of combinations to make amount" | coins outer, amount inner |
| "assign +/- to reach target" | subset sum count |
| "buy/sell with cooldown/fee/limit" | state machine |

### C++ templates
```cpp
// Unique paths
vector<vector<int>> dp(m, vector<int>(n, 1));
for (int i = 1; i < m; i++) for (int j = 1; j < n; j++) dp[i][j] = dp[i-1][j] + dp[i][j-1];
return dp[m-1][n-1];

// LCS
vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
for (int i = 1; i <= n; i++) for (int j = 1; j <= m; j++)
    dp[i][j] = a[i-1] == b[j-1] ? dp[i-1][j-1] + 1 : max(dp[i-1][j], dp[i][j-1]);
return dp[n][m];

// Coin Change II (combinations)
vector<long long> dp(amt + 1, 0); dp[0] = 1;
for (int c : coins) for (int a = c; a <= amt; a++) dp[a] += dp[a - c];
return dp[amt];

// Target Sum via subset-sum count
int total = accumulate(a.begin(), a.end(), 0);
if (abs(target) > total || (total + target) % 2) return 0;
int P = (total + target) / 2; vector<int> dp(P + 1, 0); dp[0] = 1;
for (int x : a) for (int s = P; s >= x; s--) dp[s] += dp[s - x];
return dp[P];

// Stock with cooldown (state machine)
int hold = INT_MIN, sold = 0, rest = 0;
for (int p : prices) {
    int prevSold = sold;
    sold = hold + p;
    hold = max(hold, rest - p);
    rest = max(rest, prevSold);
}
return max(sold, rest);

// Interleaving String
if (n1 + n2 != n3) return false;
vector<vector<bool>> dp(n1 + 1, vector<bool>(n2 + 1, false)); dp[0][0] = true;
for (int i = 0; i <= n1; i++) for (int j = 0; j <= n2; j++) {
    if (i && s1[i-1] == s3[i+j-1] && dp[i-1][j]) dp[i][j] = true;
    if (j && s2[j-1] == s3[i+j-1] && dp[i][j-1]) dp[i][j] = true;
}
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Unique Paths](https://leetcode.com/problems/unique-paths/) | M | grid dp; also C(m+n-2, m-1) |
| 2 ⭐ | [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/) | M | prefix dp |
| 3 | [Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) | M | state machine |
| 4 ⭐ | [Coin Change II](https://leetcode.com/problems/coin-change-ii/) | M | coins outer loop |
| 5 | [Target Sum](https://leetcode.com/problems/target-sum/) | M | subset count |
| 6 | [Interleaving String](https://leetcode.com/problems/interleaving-string/) | M | 2D bool dp |
| **Extra** | [Unique Paths II](https://leetcode.com/problems/unique-paths-ii/) | M | obstacles |
| **Extra** | [Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/) | M | min grid dp |
| Bonus | [Triangle](https://leetcode.com/problems/triangle/) | M | bottom-up, O(n) space |
| Bonus | [Maximal Square](https://leetcode.com/problems/maximal-square/) | M | `min(3 neighbors) + 1` |
| Bonus (GFG) | *0 - 1 Knapsack Problem*, *Longest Common Substring*, *Maximum path sum in matrix* | | |

**Keepers:** LCS, Coin Change II. **Revision today:** Coin Change, LIS; 3 days: Network Delay Time; 7 days: Subsets.

---

## Day 19: 2-D DP II (hard strings, intervals, memoized DFS)

### Theory
- **Edit Distance:** `dp[i][j]` = min ops to convert `a[0..i)` → `b[0..j)`. Match → `dp[i-1][j-1]`; else `1 + min(insert dp[i][j-1], delete dp[i-1][j], replace dp[i-1][j-1])`.
- **Distinct Subsequences:** `dp[i][j]` = ways `s[0..i)` contains `t[0..j)` as a subsequence. `dp[i][0] = 1`. `dp[i][j] = dp[i-1][j] + (s[i-1]==t[j-1] ? dp[i-1][j-1] : 0)`.
- **Interval DP (Burst Balloons):** think of the **last** balloon to burst in `(l, r)`: `dp[l][r] = max_k dp[l][k-1] + dp[k+1][r] + a[l-1]*a[k]*a[r+1]`. Pad with 1s at both ends. Iterate by increasing length.
- **Regex matching:** `dp[i][j]`: does `s[0..i)` match `p[0..j)`. For `*`: zero occurrences (`dp[i][j-2]`) or one more of the previous char (`dp[i-1][j]` if chars match).
- **Memoized DFS on a matrix (Longest Increasing Path):** the graph is a DAG, so `memo[r][c]` = longest path starting at (r, c).
- Hard DP trick: **define the state around the thing that is decided last / what remains.**

### Pattern identification
| Trigger | Pattern |
|---|---|
| "minimum operations to transform string A to B" | edit distance |
| "count ways A contains B as subsequence" | distinct subsequences |
| "pop/cut/merge the best order over a range" | interval dp, choose the **last** action |
| "pattern with `.` and `*` / wildcard `?` `*`" | 2D match dp |
| "longest path in a grid with a strict ordering" | memoized DFS |

### C++ templates
```cpp
// Edit distance
vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
for (int i = 0; i <= n; i++) dp[i][0] = i;
for (int j = 0; j <= m; j++) dp[0][j] = j;
for (int i = 1; i <= n; i++) for (int j = 1; j <= m; j++)
    dp[i][j] = a[i-1] == b[j-1] ? dp[i-1][j-1] : 1 + min({dp[i-1][j], dp[i][j-1], dp[i-1][j-1]});

// Distinct subsequences
vector<vector<unsigned long long>> dp(n + 1, vector<unsigned long long>(m + 1, 0));
for (int i = 0; i <= n; i++) dp[i][0] = 1;
for (int i = 1; i <= n; i++) for (int j = 1; j <= m; j++) {
    dp[i][j] = dp[i-1][j];
    if (s[i-1] == t[j-1]) dp[i][j] += dp[i-1][j-1];
}

// Burst balloons (interval dp)
vector<int> a = {1}; a.insert(a.end(), nums.begin(), nums.end()); a.push_back(1);
int n = a.size();
vector<vector<int>> dp(n, vector<int>(n, 0));
for (int len = 2; len < n; len++)
    for (int l = 0; l + len < n; l++) {
        int r = l + len;
        for (int k = l + 1; k < r; k++)                      // k = last balloon burst in (l, r)
            dp[l][r] = max(dp[l][r], dp[l][k] + dp[k][r] + a[l] * a[k] * a[r]);
    }
return dp[0][n-1];

// Regular Expression Matching
vector<vector<bool>> dp(n + 1, vector<bool>(m + 1, false)); dp[0][0] = true;
for (int j = 2; j <= m; j++) if (p[j-1] == '*') dp[0][j] = dp[0][j-2];
for (int i = 1; i <= n; i++) for (int j = 1; j <= m; j++) {
    if (p[j-1] == '*') {
        dp[i][j] = dp[i][j-2] || ((p[j-2] == s[i-1] || p[j-2] == '.') && dp[i-1][j]);
    } else if (p[j-1] == '.' || p[j-1] == s[i-1]) dp[i][j] = dp[i-1][j-1];
}

// Longest Increasing Path in Matrix (memo DFS)
int dfs(vector<vector<int>>& g, vector<vector<int>>& memo, int r, int c) {
    if (memo[r][c]) return memo[r][c];
    int best = 1;
    for (int d = 0; d < 4; d++) {
        int nr = r + dx[d], nc = c + dy[d];
        if (nr<0||nc<0||nr>=R||nc>=C||g[nr][nc] <= g[r][c]) continue;
        best = max(best, 1 + dfs(g, memo, nr, nc));
    }
    return memo[r][c] = best;
}
```
(For Burst Balloons, the padded array `a` holds the original values at indices 1..n, and `dp[l][r]` means the open interval `(l, r)`: the loop above uses that.)

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Longest Increasing Path in a Matrix](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/) | H | memo DFS |
| 2 ⭐ | [Distinct Subsequences](https://leetcode.com/problems/distinct-subsequences/) | H | `dp[i][j]` count |
| 3 ⭐ | [Edit Distance](https://leetcode.com/problems/edit-distance/) | M | 3 transitions |
| 4 | [Burst Balloons](https://leetcode.com/problems/burst-balloons/) | H | interval, last balloon |
| 5 | [Regular Expression Matching](https://leetcode.com/problems/regular-expression-matching/) | H | `*` handling |
| **Extra** | [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/) | M | LCS(s, reverse(s)) |
| **Extra** | [Wildcard Matching](https://leetcode.com/problems/wildcard-matching/) | H | `*` = any sequence |
| Bonus | [Shortest Common Supersequence](https://leetcode.com/problems/shortest-common-supersequence/) | H | LCS reconstruct |
| Bonus | [Delete Operation for Two Strings](https://leetcode.com/problems/delete-operation-for-two-strings/) | M | `n + m - 2*LCS` |
| Bonus | [Uncrossed Lines](https://leetcode.com/problems/uncrossed-lines/) | M | it is LCS |
| Bonus (GFG) | *Edit Distance*, *Longest Common Substring*, *Matrix Chain Multiplication* | | |

**Keepers:** Edit Distance, Distinct Subsequences. **Revision today:** LCS, Coin Change II; 3 days: House Robber; 7 days: Word Search.

---

## Day 20: Greedy

### Theory
- **Greedy = make the locally best choice and never revisit it.** It only works when a **greedy-choice property** holds. Prove it with an **exchange argument**: "if the optimal solution didn't pick my choice, swapping it in can't make things worse."
- If greedy fails on a small counter-example → it's DP.
- Typical shapes:
  1. **Track a running best / reach** (Kadane, Jump Game).
  2. **Sort, then sweep** (intervals by end time, assign by size, hand of straights).
  3. **Counters / ranges** (Valid Parenthesis String keeps `[lo, hi]` of possible open counts).
  4. **Totals vs local failure** (Gas Station: if total gas ≥ total cost a solution exists; restart the start after a failure).
  5. **Last occurrence / boundaries** (Partition Labels).
- **Kadane:** `cur = max(a[i], cur + a[i])`; drop the running sum if it's worse than starting fresh.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "maximum subarray sum" | Kadane |
| "can reach the end / min jumps" | farthest reach / BFS-levels |
| "circular route, start index" | total & tank reset |
| "partition so each letter appears in one part" | last-index sweep |
| "form groups of consecutive cards" | sorted counts, start from smallest |
| "max number of non-overlapping / min removals" | sort by end |
| "parentheses with wildcard" | range of open count |

### C++ templates
```cpp
// Kadane
int cur = a[0], best = a[0];
for (int i = 1; i < n; i++) { cur = max(a[i], cur + a[i]); best = max(best, cur); }

// Jump Game
int far = 0;
for (int i = 0; i < n; i++) { if (i > far) return false; far = max(far, i + a[i]); }
return true;

// Jump Game II (implicit BFS levels)
int jumps = 0, curEnd = 0, far = 0;
for (int i = 0; i < n - 1; i++) {
    far = max(far, i + a[i]);
    if (i == curEnd) { jumps++; curEnd = far; }
}

// Gas Station
int total = 0, tank = 0, start = 0;
for (int i = 0; i < n; i++) {
    int d = gas[i] - cost[i]; total += d; tank += d;
    if (tank < 0) { start = i + 1; tank = 0; }
}
return total >= 0 ? start : -1;

// Hand of Straights
map<int,int> cnt; for (int x : hand) cnt[x]++;
for (auto& [x, c] : cnt) if (c > 0)
    for (int k = 1; k < W; k++) { if (cnt[x + k] < c) return false; cnt[x + k] -= c; }
return true;                                    // also check hand.size() % W == 0

// Partition Labels
vector<int> last(26); for (int i = 0; i < n; i++) last[s[i]-'a'] = i;
int start = 0, end = 0;
for (int i = 0; i < n; i++) { end = max(end, last[s[i]-'a']); if (i == end) { res.push_back(end - start + 1); start = i + 1; } }

// Valid Parenthesis String (lo..hi = possible count of open parens)
int lo = 0, hi = 0;
for (char c : s) {
    if (c == '(') { lo++; hi++; } else if (c == ')') { lo--; hi--; } else { lo--; hi++; }
    if (hi < 0) return false; lo = max(lo, 0);
}
return lo == 0;

// Merge Triplets: only use triplets that never exceed target; check each coordinate is hit
bool a = false, b = false, c = false;
for (auto& t : triplets) if (t[0] <= T[0] && t[1] <= T[1] && t[2] <= T[2]) { a |= t[0]==T[0]; b |= t[1]==T[1]; c |= t[2]==T[2]; }
return a && b && c;
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) | M | Kadane |
| 2 | [Jump Game](https://leetcode.com/problems/jump-game/) | M | farthest reach |
| 3 ⭐ | [Jump Game II](https://leetcode.com/problems/jump-game-ii/) | M | BFS-level greedy |
| 4 ⭐ | [Gas Station](https://leetcode.com/problems/gas-station/) | M | total + reset |
| 5 | [Hand of Straights](https://leetcode.com/problems/hand-of-straights/) | M | smallest first |
| 6 | [Merge Triplets to Form Target Triplet](https://leetcode.com/problems/merge-triplets-to-form-target-triplet/) | M | filter + check |
| 7 | [Partition Labels](https://leetcode.com/problems/partition-labels/) | M | last index |
| 8 | [Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/) | M | `[lo, hi]` |
| **Extra** | [Candy](https://leetcode.com/problems/candy/) | H | two passes (left, right) |
| Bonus | [Assign Cookies](https://leetcode.com/problems/assign-cookies/) | E | sort both |
| Bonus | [Lemonade Change](https://leetcode.com/problems/lemonade-change/) | E | greedy with bills |
| Bonus | [Queue Reconstruction by Height](https://leetcode.com/problems/queue-reconstruction-by-height/) | M | sort + insert |
| Bonus | [Two City Scheduling](https://leetcode.com/problems/two-city-scheduling/) | M | sort by `a-b` |
| Bonus (GFG) | *Fractional Knapsack*, *Job Sequencing Problem*, *N meetings in one room*, *Activity Selection* | | |

**Keepers:** Jump Game II, Gas Station. **Revision today:** Edit Distance, Distinct Subsequences; 3 days: Coin Change; 7 days: Number of Islands.

---

## Day 21: Intervals

### Theory
- Intervals `[start, end]`. **Almost every interval problem starts with a sort.**
  - **Sort by start** → merge/insert/overlap detection (compare `cur.start` with `last.end`).
  - **Sort by end** → "max non-overlapping" / "min removals" / "min arrows" (keep the earliest-ending, it leaves the most room).
- **Overlap test:** `a.start < b.end && b.start < a.end` (strict if touching ends don't overlap).
- **Merge:** if `v.start <= last.end` → `last.end = max(last.end, v.end)`.
- **Insert interval (sorted, non-overlapping):** 3 phases: add all that end before new; merge all that overlap; add the rest.
- **Meeting rooms II** = max concurrent intervals: **sweep line** (events +1/−1) or **min-heap of end times**.
- **Min Interval to Include Each Query:** sort intervals + sort queries offline; sweep with a min-heap of `(size, end)`; pop expired (lazy deletion).

### Pattern identification
| Trigger | Pattern |
|---|---|
| "merge overlapping" | sort by start + extend |
| "insert into sorted intervals" | 3-phase scan |
| "minimum removals so none overlap" | sort by end, greedy keep |
| "can attend all / how many rooms" | sort + sweep or heap |
| "for each query, smallest interval containing it" | offline sort + heap |

### C++ templates
```cpp
// Merge intervals
sort(iv.begin(), iv.end());
vector<vector<int>> res;
for (auto& v : iv) {
    if (res.empty() || res.back()[1] < v[0]) res.push_back(v);
    else res.back()[1] = max(res.back()[1], v[1]);
}

// Insert interval (3 phases)
vector<vector<int>> res; int i = 0, n = iv.size();
while (i < n && iv[i][1] < nw[0]) res.push_back(iv[i++]);
while (i < n && iv[i][0] <= nw[1]) { nw[0] = min(nw[0], iv[i][0]); nw[1] = max(nw[1], iv[i][1]); i++; }
res.push_back(nw);
while (i < n) res.push_back(iv[i++]);

// Non-overlapping intervals: min removals
sort(iv.begin(), iv.end(), [](auto& a, auto& b){ return a[1] < b[1]; });
int keep = 1, end = iv[0][1];
for (int i = 1; i < n; i++) if (iv[i][0] >= end) { keep++; end = iv[i][1]; }
return n - keep;

// Meeting rooms II: sweep line
vector<pair<int,int>> ev;
for (auto& v : iv) { ev.push_back({v[0], 1}); ev.push_back({v[1], -1}); }
sort(ev.begin(), ev.end());                    // at equal time, -1 (end) comes before +1 (start)
int cur = 0, mx = 0; for (auto& [t, d] : ev) { cur += d; mx = max(mx, cur); }

// Meeting rooms II: min-heap of end times
sort(iv.begin(), iv.end());
priority_queue<int, vector<int>, greater<int>> pq;
for (auto& v : iv) { if (!pq.empty() && pq.top() <= v[0]) pq.pop(); pq.push(v[1]); }
return pq.size();

// Meeting rooms I: sort, check iv[i][0] < iv[i-1][1] -> false

// Min Interval for Queries (offline)
sort(iv.begin(), iv.end());
vector<int> idx(q.size()); iota(idx.begin(), idx.end(), 0);
sort(idx.begin(), idx.end(), [&](int a, int b){ return q[a] < q[b]; });
priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;     // {size, end}
vector<int> res(q.size(), -1); int i = 0;
for (int id : idx) {
    while (i < (int)iv.size() && iv[i][0] <= q[id]) { pq.push({iv[i][1] - iv[i][0] + 1, iv[i][1]}); i++; }
    while (!pq.empty() && pq.top().second < q[id]) pq.pop();             // lazy delete
    if (!pq.empty()) res[id] = pq.top().first;
}
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 | [Insert Interval](https://leetcode.com/problems/insert-interval/) | M | 3 phases |
| 2 ⭐ | [Merge Intervals](https://leetcode.com/problems/merge-intervals/) | M | sort by start |
| 3 ⭐ | [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) | M | sort by end |
| 4 🔒 | [Meeting Rooms](https://leetcode.com/problems/meeting-rooms/) | E | sort + adjacent check |
| 5 🔒 | [Meeting Rooms II](https://leetcode.com/problems/meeting-rooms-ii/) | M | heap or sweep |
| 6 | [Minimum Interval to Include Each Query](https://leetcode.com/problems/minimum-interval-to-include-each-query/) | H | offline + heap |
| **Extra** | [Interval List Intersections](https://leetcode.com/problems/interval-list-intersections/) | M | two pointers |
| **Extra** | [Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/) | M | sort by end (use `<` compare, not subtraction) |
| **Extra** | [Remove Covered Intervals](https://leetcode.com/problems/remove-covered-intervals/) | M | sort start asc, end desc |
| Bonus | [Car Pooling](https://leetcode.com/problems/car-pooling/) | M | sweep / difference array |
| Bonus (GFG) | *Minimum Platforms*, *Overlapping Intervals*, *Activity Selection* | | |

**Keepers:** Merge Intervals, Non-overlapping Intervals. **Revision today:** Jump Game II, Gas Station; 3 days: LCS; 7 days: Course Schedule.

---

## Day 22: Math & Geometry

### Theory
- **Matrix manipulation** problems are about careful **index math**, not algorithms.
  - **Rotate 90° clockwise** = **transpose** then **reverse each row**. (Counter-clockwise: reverse each row first, then transpose.)
  - **Spiral:** shrink four boundaries `top, bottom, left, right`; guard the middle row/column on odd sizes.
  - **Set Matrix Zeroes in O(1) space:** use the first row & column as markers; remember separately whether they themselves need zeroing.
- **Fast exponentiation (binary exponentiation):** `x^n` in O(log n); handle negative `n` with `long long`.
- **Happy Number:** digit-square sums form a cycle or reach 1 → **set** or Floyd.
- **Multiply Strings:** schoolbook multiplication; result digit array of size `m + n`, `res[i+j+1] += a[i]*b[j]`, carry afterwards.
- **Detect Squares:** store point counts; for each query point, iterate over stored points as the **diagonal** corner (`|dx| == |dy| != 0`); multiply counts of the other two corners.
- **Number theory toolbox:** `gcd` (`__gcd` / `std::gcd`), **Sieve of Eratosthenes**, modular arithmetic, overflow awareness.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "rotate / transpose / in place" | transpose + reverse |
| "spiral / diagonal traversal" | boundary shrinking |
| "set row/col to zero" | first row/col as markers |
| "x^n, n up to 2^31" | binary exponentiation |
| "digits / carry / big numbers as strings" | simulate grade-school math |
| "count squares/rectangles from points" | map of points + diagonal enumeration |
| "primes up to n" | sieve |

### C++ templates
```cpp
// Rotate image 90° clockwise
for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) swap(m[i][j], m[j][i]);   // transpose
for (auto& row : m) reverse(row.begin(), row.end());

// Spiral
int top = 0, bot = R - 1, left = 0, right = C - 1;
while (top <= bot && left <= right) {
    for (int j = left; j <= right; j++) res.push_back(m[top][j]); top++;
    for (int i = top; i <= bot; i++) res.push_back(m[i][right]); right--;
    if (top <= bot)   { for (int j = right; j >= left; j--) res.push_back(m[bot][j]); bot--; }
    if (left <= right){ for (int i = bot; i >= top; i--) res.push_back(m[i][left]); left++; }
}

// Set Matrix Zeroes: O(1) extra
bool r0 = false, c0 = false;
for (int j = 0; j < C; j++) if (!m[0][j]) r0 = true;
for (int i = 0; i < R; i++) if (!m[i][0]) c0 = true;
for (int i = 1; i < R; i++) for (int j = 1; j < C; j++) if (!m[i][j]) m[i][0] = m[0][j] = 0;
for (int i = 1; i < R; i++) for (int j = 1; j < C; j++) if (!m[i][0] || !m[0][j]) m[i][j] = 0;
if (r0) for (int j = 0; j < C; j++) m[0][j] = 0;
if (c0) for (int i = 0; i < R; i++) m[i][0] = 0;

// Fast power
double myPow(double x, long long n) {
    if (n < 0) { x = 1 / x; n = -n; }
    double r = 1; while (n) { if (n & 1) r *= x; x *= x; n >>= 1; } return r;
}

// Happy number
auto next = [](int n){ int s = 0; while (n) { int d = n % 10; s += d * d; n /= 10; } return s; };
int slow = n, fast = next(n);
while (fast != 1 && slow != fast) { slow = next(slow); fast = next(next(fast)); }
return fast == 1;

// Plus one
for (int i = n - 1; i >= 0; i--) { if (d[i] < 9) { d[i]++; return d; } d[i] = 0; }
d.insert(d.begin(), 1); return d;

// Multiply strings
string multiply(string a, string b) {
    if (a == "0" || b == "0") return "0";
    vector<int> r(a.size() + b.size(), 0);
    for (int i = a.size() - 1; i >= 0; i--) for (int j = b.size() - 1; j >= 0; j--) {
        int p = (a[i]-'0') * (b[j]-'0') + r[i+j+1];
        r[i+j+1] = p % 10; r[i+j] += p / 10;
    }
    string s; for (int x : r) if (!(s.empty() && x == 0)) s += char('0' + x);
    return s;
}

// Detect squares
map<pair<int,int>, int> cnt; vector<pair<int,int>> pts;
void add(vector<int> p) { cnt[{p[0], p[1]}]++; pts.push_back({p[0], p[1]}); }
int count(vector<int> q) {
    int res = 0, x = q[0], y = q[1];
    for (auto& [px, py] : pts) {
        if (abs(px - x) != abs(py - y) || px == x) continue;       // diagonal corner
        res += cnt[{px, y}] * cnt[{x, py}];
    }
    return res;
}

// Sieve
vector<bool> isP(n + 1, true); isP[0] = isP[1] = false;
for (long long i = 2; i * i <= n; i++) if (isP[i]) for (long long j = i * i; j <= n; j += i) isP[j] = false;
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 ⭐ | [Rotate Image](https://leetcode.com/problems/rotate-image/) | M | transpose + reverse |
| 2 ⭐ | [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/) | M | 4 boundaries |
| 3 | [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/) | M | markers in first row/col |
| 4 | [Happy Number](https://leetcode.com/problems/happy-number/) | E | cycle |
| 5 | [Plus One](https://leetcode.com/problems/plus-one/) | E | carry |
| 6 | [Pow(x, n)](https://leetcode.com/problems/powx-n/) | M | binary exponentiation, `n = INT_MIN` |
| 7 | [Multiply Strings](https://leetcode.com/problems/multiply-strings/) | M | `r[i+j+1]` |
| 8 | [Detect Squares](https://leetcode.com/problems/detect-squares/) | M | point counts + diagonals |
| **Extra** | [Count Primes](https://leetcode.com/problems/count-primes/) | M | sieve |
| Bonus | [Spiral Matrix II](https://leetcode.com/problems/spiral-matrix-ii/) | M | fill version |
| Bonus | [Factorial Trailing Zeroes](https://leetcode.com/problems/factorial-trailing-zeroes/) | M | count factors of 5 |
| Bonus | [Divide Two Integers](https://leetcode.com/problems/divide-two-integers/) | M | shift subtraction, overflow |
| Bonus (GFG) | *GCD of two numbers*, *Sieve of Eratosthenes*, *Rotate matrix by 90 degrees*, *Spirally traversing a matrix* | | |

**Keepers:** Rotate Image, Spiral Matrix. **Revision today:** Merge Intervals, Non-overlapping Intervals; 3 days: Edit Distance; 7 days: Network Delay Time.

---

## Day 23: Bit Manipulation

### Theory
- Work with the binary representation. Core operators: `&`, `|`, `^`, `~`, `<<`, `>>`.
- **XOR properties:** `a ^ a = 0`, `a ^ 0 = a`, commutative/associative → pairs cancel. **Single Number** = XOR of all.
- **Handy identities:**
  - `x & (x - 1)` **clears the lowest set bit** (Brian Kernighan: counts set bits in O(#set bits)).
  - `x & -x` **isolates the lowest set bit**.
  - Power of two ⇔ `x > 0 && (x & (x-1)) == 0`.
  - Check bit k: `(x >> k) & 1`; set: `x | (1<<k)`; clear: `x & ~(1<<k)`; toggle: `x ^ (1<<k)`.
- **Counting Bits:** `dp[i] = dp[i >> 1] + (i & 1)`.
- **Add without `+`:** `sum = a ^ b` (no-carry add), `carry = (a & b) << 1`; repeat until carry is 0. Use `unsigned` for the shift to avoid signed-overflow UB.
- **Missing Number:** XOR of indices and values, or `n(n+1)/2 − sum`.
- **Single Number II (every other appears 3×):** count bits mod 3, or the `ones/twos` trick. **Single Number III (two singles):** XOR all = `x ^ y`; split by the lowest set bit.
- **Reverse Integer:** pop digit / push digit while checking `INT_MAX`/`INT_MIN` **before** overflowing.

### Pattern identification
| Trigger | Pattern |
|---|---|
| "every element appears twice except one" | XOR all |
| "count set bits / bit-count table" | Kernighan / `dp[i>>1]` |
| "power of two / four" | `x & (x-1)` |
| "add / subtract without operators" | XOR + carry loop |
| "missing / duplicate in 0..n" | XOR with indices |
| "reverse bits / 32-bit ops" | shift loop (32 iterations) |
| "subsets of n ≤ 20" | bitmask enumeration `for mask in 0..(1<<n)` |

### C++ templates
```cpp
// Single number
int x = 0; for (int v : a) x ^= v; return x;

// Number of 1 bits (Kernighan)
int c = 0; while (n) { n &= n - 1; c++; } return c;       // (use uint32_t n)

// Counting bits 0..n
vector<int> dp(n + 1, 0); for (int i = 1; i <= n; i++) dp[i] = dp[i >> 1] + (i & 1);

// Reverse bits
uint32_t res = 0; for (int i = 0; i < 32; i++) { res = (res << 1) | (n & 1); n >>= 1; } return res;

// Missing number
int x = n; for (int i = 0; i < n; i++) x ^= i ^ a[i]; return x;

// Sum of two integers
while (b) { unsigned carry = (unsigned)(a & b) << 1; a ^= b; b = (int)carry; } return a;

// Reverse integer (overflow-safe)
int rev = 0;
while (x) {
    int d = x % 10; x /= 10;
    if (rev > INT_MAX / 10 || (rev == INT_MAX / 10 && d > 7)) return 0;
    if (rev < INT_MIN / 10 || (rev == INT_MIN / 10 && d < -8)) return 0;
    rev = rev * 10 + d;
}
return rev;

// Single Number III
long long xr = 0; for (int v : a) xr ^= v;
int low = xr & -xr, p = 0, q = 0;
for (int v : a) (v & low) ? p ^= v : q ^= v;
return {p, q};

// Single Number II (bit counting)
int res = 0;
for (int b = 0; b < 32; b++) { int s = 0; for (int v : a) s += (v >> b) & 1; if (s % 3) res |= (1 << b); }

// Subset enumeration by bitmask
for (int mask = 0; mask < (1 << n); mask++)
    for (int i = 0; i < n; i++) if (mask >> i & 1) { /* a[i] in subset */ }
```

### Problems
| # | Problem | Diff | Pattern / Hint |
|---|---|---|---|
| 1 ⭐ | [Single Number](https://leetcode.com/problems/single-number/) | E | XOR |
| 2 | [Number of 1 Bits](https://leetcode.com/problems/number-of-1-bits/) | E | Kernighan |
| 3 ⭐ | [Counting Bits](https://leetcode.com/problems/counting-bits/) | E | `dp[i>>1] + (i&1)` |
| 4 | [Reverse Bits](https://leetcode.com/problems/reverse-bits/) | E | 32-step shift |
| 5 | [Missing Number](https://leetcode.com/problems/missing-number/) | E | XOR / sum |
| 6 | [Sum of Two Integers](https://leetcode.com/problems/sum-of-two-integers/) | M | XOR + carry |
| 7 | [Reverse Integer](https://leetcode.com/problems/reverse-integer/) | M | overflow guard |
| **Extra** | [Single Number II](https://leetcode.com/problems/single-number-ii/) | M | bit count mod 3 |
| **Extra** | [Single Number III](https://leetcode.com/problems/single-number-iii/) | M | split by lowest set bit |
| Bonus | [Power of Two](https://leetcode.com/problems/power-of-two/) | E | `x&(x-1)` |
| Bonus | [Hamming Distance](https://leetcode.com/problems/hamming-distance/) | E | popcount of XOR |
| Bonus | [Bitwise AND of Numbers Range](https://leetcode.com/problems/bitwise-and-of-numbers-range/) | M | common prefix |
| Bonus (GFG) | *Count total set bits*, *Find the two non-repeating elements in an array*, *Power of 2* | | |

**Keepers:** Single Number, Counting Bits. **Revision today:** Rotate Image, Spiral Matrix; 3 days: Jump Game II; 7 days: House Robber.

---

## Day 24: Mock Day (timed, mixed, no hints)

Goal: practise **pattern recognition under time pressure**, the real interview skill.

**Round 1 (45 min, 2 mediums):** pick one from each column at random:
| A | B |
|---|---|
| Subarray Sum Equals K | Word Break |
| Longest Substring w/o Repeating | Coin Change |
| Validate BST | Course Schedule |
| Kth Largest in Array | Merge Intervals |
| Number of Islands | Jump Game II |

**Round 2 (60 min, 1 hard + 1 medium):**
| Hard pool | Medium pool |
|---|---|
| Minimum Window Substring | LRU Cache |
| Trapping Rain Water | Search in Rotated Sorted Array |
| Word Ladder | Rotting Oranges |
| Edit Distance | Daily Temperatures |
| Binary Tree Max Path Sum | 3Sum |

**Rules:** no editor autocomplete, no looking at notes, **say the pattern and complexity out loud before coding**. After the round: write what slowed you down.

**Revision (45 min):** read your **Day 1-23 log** (pattern | trigger | mistake). Skim Section 2 (Pattern Master Table) top to bottom.

---

## Day 25: Weak-Spot Day + Final Recitation

1. **Rank topics** from your log: 🟥 shaky, 🟨 ok, 🟩 solid. Spend 3 hours on the 🟥 topics: redo their ⭐ keepers + 3 Bonus problems each.
2. **Template recitation (45 min):** write from memory, in order: sliding window (both), monotonic stack, "first true" binary search, reverse list, tree global-answer DFS, BFS with levels, backtracking skeleton, Kahn + DSU, Dijkstra, LIS, LCS/edit distance, interval merge, Kadane, Kernighan.
3. **All keepers sweep (2 hrs):** solve these 12 cold, 15 min each:

| Topic | Keeper |
|---|---|
| Hashing | Subarray Sum Equals K |
| Window | Minimum Window Substring |
| Stack | Largest Rectangle in Histogram |
| Binary search | Koko Eating Bananas |
| Linked list | LRU Cache |
| Tree | Binary Tree Maximum Path Sum |
| Heap | Find Median from Data Stream |
| Backtracking | Word Search |
| Graph | Course Schedule |
| Shortest path | Network Delay Time |
| DP | Edit Distance |
| Greedy | Jump Game II |

---

## 6. What To Do After Day 25

- **Beyond NeetCode 150:** NeetCode "All" / Blind 75 leftovers, then topic-wise LeetCode **medium** lists. Aim for 3-4 new mediums a week with timed practice.
- **Contests:** LeetCode weekly (Sunday) / biweekly. Contests train speed and pattern recognition better than anything else.
- **Re-solve loop:** every Sunday redo 10 random ⭐ keepers without hints. If you fail one, it goes back into the daily revision rotation.
- **Interview habit:** always speak in this order: *clarify → brute force + complexity → pattern → optimized + complexity → code → test*.

---

## 7. One-Page "Pattern → Signal → Template" Recap

| Pattern | Signal | One-liner |
|---|---|---|
| Hash map | pair/dup/count/group | key = what I search by, value = what I need back |
| Prefix sum + map | subarray sum = k with negatives | `ans += cnt[pref-k]; cnt[pref]++`, start `{0:1}` |
| Two pointers | sorted + pair; in-place | move the pointer that can improve |
| Sliding window | contiguous + condition | expand right, shrink while invalid |
| Monotonic stack | next greater/smaller | pop while top breaks order, resolve popped |
| Binary search | monotonic predicate / answer | first-true, `[lo, hi)` |
| Fast-slow | cycle / middle | slow+1, fast+2 |
| Tree DFS | subtree info | return value up, update global with both children |
| BFS | levels / shortest unweighted | `sz = q.size()` loop |
| Heap | top-K / median / greedy-max | size-k heap; two heaps |
| Backtracking | enumerate all | choose, explore, un-choose, dedupe by sort |
| Trie | prefix / dictionary | 26-array nodes |
| DSU | merge / connectivity | find + compress, unite by size |
| Topo sort | dependencies | indegree queue, count == n |
| Dijkstra | weighted shortest | `if (d > dist[u]) continue;` |
| DP | min/max/count with overlap | state, transition, base, order, answer |
| Greedy | local best is safe | sort + sweep, exchange argument |
| Intervals | overlap | sort by start (merge) / end (max keep) |
| Bits | XOR / powers of two | `x&(x-1)`, `x&-x` |

**Final mindset:** every problem you solved is a data point for your pattern-recognition model. Log it, revise it, and the 151st problem will feel like one you've seen before. All the best 🔥
