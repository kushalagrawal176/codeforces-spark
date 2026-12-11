# Problem Number - 1325A EhAb AnD gCd

**Problem Link:** [https://codeforces.com/problemset/problem/1325/A](https://codeforces.com/problemset/problem/1325/A)

---

## Topics
- Number Theory
- Mathematics
- GCD (Greatest Common Divisor)
- Implementation

## Constraints
- $1 ≤ t ≤ 100$ (number of test cases)
- $2 ≤ x ≤ 10^9$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The problem asks us to find two positive integers `a` and `b` such that:
  - `gcd(a, b) + lcm(a, b) = x`
- We need to find any valid pair satisfying both conditions.
- The simplest approach is to choose `a = 1` and `b = x - 1`.
- Since the GCD of 1 and any positive integer is always 1, `gcd(1, x - 1) = 1`.
- And the LCM of 1 and any positive integer is always the positive integer, `lcm(1, x-1) = x-1`.
- Also, their sum is:
  - `1 + (x - 1) = x`
- Therefore, the pair `(1, x - 1)` always satisfies both conditions.
- This approach works for every valid value of `x` because `x ≥ 2`.

## Time and Space Complexity
- **Time Complexity:** $O(1)$ per test case, since we perform only constant-time arithmetic operations.
- **Space Complexity:** $O(1)$, since only a constant amount of extra space is used.