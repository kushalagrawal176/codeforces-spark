# Problem Number - 1985B Maximum Multiple Sum

**Problem Link:** [https://codeforces.com/problemset/problem/1985/B](https://codeforces.com/problemset/problem/1985/B)

---

## Topics
- Math
- Number Theory
- Implementation
- Greedy

## Constraints
- $1 ≤ t ≤ 100$ (number of test cases)
- $2 ≤ n ≤ 100$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem asks us to find an integer $x$ between $2$ and $n$ that maximizes the sum of all multiples of $x$ that are less than or equal to $n$.
- For a given $x$, the sum is calculated as:

  `x + 2x + 3x + ... + kx`

  where `k = n / x`.

- This can be expressed mathematically as:

  `Sum(x) = x * (1 + 2 + 3 + ... + k)`

  `Sum(x) = x * k * (k + 1) / 2`

- Instead of checking every possible value of $x$, we can observe that choosing $x = 2$ gives the maximum sum for every $n ≥ 4$.

- For $n = 3$, choosing $x = 3$ gives a greater sum than choosing $x = 2$.

- Therefore, the answer can be determined directly:
  - If $n == 3$, print $3$.
  - Otherwise, print $2$.

## Time and Space Complexity

- **Time Complexity:** $O(1)$ per test case, since only one condition is checked.
- **Space Complexity:** $O(1)$, as only a constant amount of extra space is used.