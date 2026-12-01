# Problem Number - 1988A Split the Multiset

**Problem Link:** [https://codeforces.com/problemset/problem/1988/A](https://codeforces.com/problemset/problem/1988/A)

---

## Topics
- Greedy
- Math

## Constraints
- $1 ≤ t ≤ 1000$ (number of test cases)
- $1 ≤ n ≤ 1000$
- $2 ≤ k ≤ 1000$
- Time limit per test: 1 second
- Memory limit per test: 512 megabytes

## Intuition / Approach
- We start with a multiset containing a single element `n` and want to reach a multiset containing `n` ones (total size `n`).
- In a single operation, we choose one element and split it into at most `k` positive integers whose sum equals that element.
- Splitting one element into `m` parts (where 2 ≤ m ≤ k) increases the total number of elements in the multiset by `m - 1`, so each operation can add at most `k - 1` new elements.
- To grow the multiset from `1` element to `n` elements, we need a total increase of `n - 1` elements.
- Greedily splitting into `k` parts whenever possible minimizes the number of operations to $\lceil \frac{n - 1}{k - 1} \rceil$, which equals `(n - 1 + k - 2) / (k - 1)` using integer division (giving `0` when `n = 1`).

## Time and Space Complexity
- **Time Complexity:** $O(1)$ per test case, using a direct arithmetic formula.
- **Space Complexity:** $O(1)$, using only constant extra space.