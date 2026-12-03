# Problem Number - 1350A Orac and Factors

**Problem Link:** [https://codeforces.com/problemset/problem/1350/A](https://codeforces.com/problemset/problem/1350/A)

---

## Topics
- Math
- Number Theory
- Implementation
- Brute Force

## Constraints
- $1 \le t \le 100$ (number of test cases)
- $2 \le n \le 10^6$
- $1 \le k \le 10^9$
- Time limit per test: 2 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- In each step, $n$ is updated by adding its smallest divisor greater than $1$, denoted as $f(n)$.
- On the first step, $n$ becomes $n + f(n)$:
  - If $n$ is even, $f(n) = 2$, so $n + 2$ is also even.
  - If $n$ is odd, $f(n)$ is odd, so $n + f(n)$ becomes even.
- From the second step onward ($k - 1$ remaining steps), the current value of $n$ is always even, so its smallest divisor greater than $1$ is always $2$.
- Each of the remaining $k - 1$ steps adds $2$, giving a total value of $n + f(n) + 2 \times (k - 1)$.

## Time and Space Complexity
- **Time Complexity:** $O(\sqrt{n})$ per test case when finding the smallest divisor $f(n)$ (or $O(n)$ in the worst case with a linear scan).
- **Space Complexity:** $O(1)$, only constant auxiliary space is used.