# Problem Number - 1955A Yogurt Sale

**Problem Link:** [https://codeforces.com/problemset/problem/1955/A](https://codeforces.com/problemset/problem/1955/A)

---

## Topics
- Greedy
- Math
- Implementation

## Constraints
- $1 ≤ t ≤ 10^4$ (number of test cases)
- $1 ≤ n ≤ 100$ (number of yogurts)
- $1 ≤ a, \space b ≤ 30$ (price for one yogurt, price for two yogurts on promotion)
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem asks us to buy `n` yogurts at the minimum possible cost.
- There are two purchasing options:
  - Buy one yogurt for `a` coins.
  - Buy two yogurts together for `b` coins.
- We need to compare the cost of buying all yogurts individually with the cost of buying them in pairs wherever possible.

- **Option 1: Buy all yogurts individually**
  - Total cost = `n * a`

- **Option 2: Buy yogurts in pairs**
  - Number of pairs = `n / 2`
  - If `n` is odd, one yogurt remains and must be purchased individually.
  - Total cost = `(n / 2) * b + (n % 2) * a`

- Choose the minimum of these two costs.

- The final answer is:

  `min(n * a, (n / 2) * b + (n % 2) * a)`

## Time and Space Complexity

- **Time Complexity:** $O(1)$, since we perform only a constant number of arithmetic operations and comparisons for each test case.
- **Space Complexity:** $O(1)$, since only a constant amount of extra space is used.