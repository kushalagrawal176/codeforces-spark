# Problem Number - 1426A Floor Number

**Problem Link:** [https://codeforces.com/problemset/problem/1426/A](https://codeforces.com/problemset/problem/1426/A)

---

## Topics
- Math
- Implementation
- Number Theory
- Ceiling Division

## Constraints
- $1 ≤ t ≤ 1000$ (number of test cases)
- $1 ≤ n, \space x ≤ 1000$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem asks us to determine the floor number on which a particular apartment is located.
- The first floor contains apartments numbered 1 and 2.
- Every floor after the first floor contains exactly `x` apartments.
- If $n ≤ 2$, the apartment is located on the first floor.
- Otherwise, we need to calculate how many additional floors are required after the first floor.
- Since the first two apartments are already on the first floor, the remaining apartments to consider are $n - 2$.
- Each subsequent floor contains $x$ apartments.
- Therefore, the number of additional floors is calculated using ceiling division:

  $Additional \space floors = (n - 2 + x - 1) / x$

- Finally, add 1 to include the first floor.

### Formula

- If `n ≤ 2`: `Answer = 1`
- Otherwise: `Answer = 1 + (n - 2 + x - 1) / x`

## Time and Space Complexity

- **Time Complexity:** $O(1)$, each test case requires only a constant number of arithmetic operations.
- **Space Complexity:** $O(1)$, only a constant amount of extra space is used.