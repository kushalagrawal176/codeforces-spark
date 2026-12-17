# Problem Number - 233A Perfect Permutation
**Problem Link:** [https://codeforces.com/problemset/problem/233/A](https://codeforces.com/problemset/problem/233/A)

---

## Topics
- Constructive Algorithms
- Implementation
- Math

## Constraints
- $1 ≤ n ≤ 100$
- Time limit per test: 2 seconds
- Memory limit per test: 256 megabytes

## Intuition / Approach
- A permutation `p` of size `n` is called *perfect* if for every index `i` (1 ≤ i ≤ n), `p[p[i]] = i` and `p[i] ≠ i`.
- If `n` is odd, at least one element cannot be paired with another element, forcing `p[i] = i` for that element—so no valid permutation exists and the answer is `-1`.
- If `n` is even, we can pair adjacent elements `(1, 2), (3, 4), ..., (n - 1, n)` and swap each pair (`2 1 4 3 ...`).
- For any swapped pair `i` and `i + 1`, `p[i] = i + 1` and `p[i + 1] = i`, which satisfies both `p[p[i]] = i` and `p[i] ≠ i`.

## Time and Space Complexity
- **Time Complexity:** $O(n)$, for printing the `n` elements (or $O(1)$ if no valid permutation exists for odd `n`).
- **Space Complexity:** $O(1)$, only constant extra space is used.