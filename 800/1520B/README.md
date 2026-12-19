# Problem Number - 1520B Ordinary Numbers

**Problem Link:** [https://codeforces.com/problemset/problem/1520/B](https://codeforces.com/problemset/problem/1520/B)

---

## Topics
- Math
- Implementation
- Number Theory
- Brute Force

## Constraints
- $1 ≤ t ≤ 10⁴$ (number of test cases)
- $1 ≤ n ≤ 10⁹$
- Time limit per test: 2 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- An ordinary number is a positive integer in which all digits are the same.
- Examples of ordinary numbers include:
  - Single-digit numbers: `1, 2, 3, ..., 9`
  - Two-digit numbers: `11, 22, 33, ..., 99`
  - Three-digit numbers: `111, 222, 333, ..., 999`
  - And so on.
- The task is to count how many ordinary numbers are less than or equal to the given number `n`.

- Since $n$ can be as large as $10^9$, we can efficiently solve the problem by generating all possible ordinary numbers up to $n$.
- Every ordinary number can be constructed by repeating a digit from $1$ to $9$.
- For each digit, generate numbers with increasing lengths:
  - `d`
  - `dd`
  - `ddd`
  - `dddd`
  - And so on.
- Check whether each generated number is less than or equal to `n`.
- Count all valid ordinary numbers.

### Optimized Observation

- For every number of digits, there are exactly 9 ordinary numbers.
- If `n` has `k` digits, all ordinary numbers with fewer than `k` digits are guaranteed to be less than `n`.
- For the same number of digits as `n`, only ordinary numbers less than or equal to `n` should be counted.
- This allows us to calculate the answer directly without checking every integer.

## Time and Space Complexity

- **Time Complexity:** $O(log₁₀ n)$, since we only need to determine the number of digits and check at most 9 ordinary numbers of the same length.
- **Space Complexity:** $O(1)$, since only a constant amount of extra space is required.