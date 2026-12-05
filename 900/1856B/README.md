# Problem Number - 1856B Good Arrays

**Problem Link:** [https://codeforces.com/problemset/problem/1856/B](https://codeforces.com/problemset/problem/1856/B)

---

## Topics
- Constructive Algorithms
- Greedy
- Implementation
- Math

## Constraints
- $1 \le t \le 10^4$ (number of test cases)
- $1 \le n \le 10^5$ (length of array)
- Sum of $n$ over all test cases does not exceed $10^5$
- $1 \le a_i \le 10^9$ (elements of array)
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- We want to build a positive-integer array `b` of length `n` such that `b_i != a_i` for all `1 <= i <= n` and `sum(b) == sum(a)`.
- If `n == 1`, any `b_1 != a_1` changes the sum, so the answer is always `NO`.
- For `n > 1`, every element in `b` must be at least `1`. If `a_i == 1`, `b_i` cannot be `1`, so `b_i` must be at least `2` (requiring an extra `+1` over the baseline `1`). If `a_i > 1`, `b_i` can be `1` (saving `a_i - 1` units of sum to distribute elsewhere).
- Equivalently, assign a required minimum of `2` to each `1` in `a` and `1` to each element greater than `1` in `a`. The total minimum sum needed for `b` is `n + count(1s)`.
- A valid `b` exists if and only if `n > 1` and `sum(a) >= n + count(1s)`, which simplifies to `sum(a_i for a_i != 1) >= n` (for `n > 1`).

## Time and Space Complexity
- **Time Complexity:** $O(n)$ per test case, for a single pass over the array elements.
- **Space Complexity:** $O(1)$, using only constant extra space.