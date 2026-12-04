# Problem Number - 1617B GCD Problem

**Problem Link:** [https://codeforces.com/problemset/problem/1617/B](https://codeforces.com/problemset/problem/1617/B)

---

## Topics
- Number Theory
- Mathematics
- Constructive Algorithms
- Greatest Common Divisor (GCD)
- Brute Force

## Constraints
- $1 ≤ t ≤ 10⁵$ (number of test cases)
- $10 ≤ n ≤ 10⁹$
- Time limit per test: 2 seconds
- Memory limit per test: 256 MB

## Intuition / Approach

- The problem asks us to find three distinct positive integers `a`, `b`, and `c` such that:
  - `a + b + c = n`
  - `gcd(a, b) = c`
- A simple constructive approach is to choose `c = 1` and find two distinct integers `a` and `b` whose sum is `n - 1` and whose GCD is 1.
- However, choosing `c = 1` does not always guarantee a convenient construction with distinct values.
- We can use the following observation:
  - If `n` is odd, choose:
    - `a = n / 2` (integer division)
    - `b = n - 1 - a`
    - `c = 1`
  - Since `n` is odd, `a` and `b` are consecutive integers, so their GCD is always 1.
- If `n` is even, choose:
  - `a = n / 2 - 1`
  - `b = n / 2 + 1`
  - `c = 2`
- In this case:
  - `a + b + c = n`
  - Both `a` and `b` are odd.
  - Their difference is 2, so their GCD divides 2.
  - Since both are odd, their GCD must be 1, not 2.
- Therefore, the even construction above does not satisfy `gcd(a, b) = c`. Instead, use:
  - `a = n / 2 - 2`
  - `b = n / 2`
  - `c = 2`
- Here, `a` and `b` are even, and their GCD is 2 because they differ by 2 and are both divisible by 2.
- Thus, both constructions satisfy all the required conditions:
  - Three positive, distinct integers.
  - Their sum equals `n`.
  - The GCD of `a` and `b` equals `c`.

## Time and Space Complexity

- **Time Complexity:** $O(1)$ per test case, since only a constant number of arithmetic operations are performed.
- **Space Complexity:** $O(1)$, since only three integer variables are needed.