# Problem Number - 1918B Minimize Inversions

**Problem Link:** [https://codeforces.com/problemset/problem/1918/B](https://codeforces.com/problemset/problem/1918/B)

---

## Topics
- Constructive Algorithms
- Greedy
- Implementation
- Sortings

## Constraints
- $1 \le t \le 2 \cdot 10^4$ (number of test cases)
- $1 \le n \le 2 \cdot 10^5$ (sum of $n$ over all test cases does not exceed $2 \cdot 10^5$)
- `a` and `b` are permutations of length `n`
- Time limit per test: 2 seconds
- Memory limit per test: 256 megabytes

## Intuition / Approach
- We are given two permutations `a` and `b` of length `n`, and any swap at index pair `(i, j)` must swap both `a[i]` with `a[j]` and `b[i]` with `b[j]` simultaneously.
- An inversion in a permutation is a pair of indices `(i, j)` with `i < j` such that `p[i] > p[j]`.
- Because every element `x` in `a` is permanently paired with the element `y` at the same position in `b`, we can view the `n` positions as `n` fixed pairs `(a[k], b[k])` that can be arranged in any order.
- Sorting the pairs by `a` so that `a` becomes `[1, 2, ..., n]` reduces inversions in `a` to `0`, while any two elements in the reordered `b` are out of order if and only if their corresponding elements in `a` were already inverted—meaning total inversions across both arrays is minimized.
- In implementation, mapping `b_val` to index `a_val` directly constructs `b` aligned to `1, 2, ..., n`.

## Time and Space Complexity
- **Time Complexity:** `O(n)` per test case using direct index mapping, or `O(n log n)` if sorting pairs explicitly.
- **Space Complexity:** `O(n)` per test case to store the permutations and mapped values.