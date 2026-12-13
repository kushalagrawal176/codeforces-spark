# Problem Number - 935A Fafa and his Company

**Problem Link:** [https://codeforces.com/problemset/problem/935/A](https://codeforces.com/problemset/problem/935/A)

---

## Topics

- Math
- Implementation
- Number Theory

## Constraints

- $2 ≤ n ≤ 10^5$ 
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- Fafa has $n$ employees and wants to form $l$ teams of equal size (with one team leader per team, so $l$ leaders and $n - l$ remaining members).
- For $n - l$ remaining employees to be evenly distributed among $l$ teams, $l$ must be a proper divisor of $n$ (i.e., $1 ≤ l < n$ and `n % l == 0`).
- Equivalently, since $l$ is a divisor of $n$, letting $k = n / l$ gives $n = l * k$ with $k > 1$, meaning every valid choice of $l$ corresponds to a divisor of $n$ strictly less than $n$ (which is the same as counting all divisors of $n$ greater than $1$).
- Iterating $i$ from $2$ up to $√n$ finds each divisor pair $(i, n / i)$ of $n$ (adding $1$ if $i * i == n$, or $2$ otherwise), and adding $1$ at the end accounts for the single divisor $n$ (corresponding to $l = 1$ leader and $n - 1$ team members).

## Time and Space Complexity

- **Time Complexity:** $O(√n)$, by checking divisors up to $√n$ or $O(n)$ if simple iteration for checking divisors.
- **Space Complexity:** $O(1)$, only constant extra space is used.