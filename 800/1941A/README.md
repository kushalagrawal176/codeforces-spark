# Problem Number - 1941A Rudolf and the Ticket

**Problem Link:** [https://codeforces.com/problemset/problem/1941/A](https://codeforces.com/problemset/problem/1941/A)

---

## Topics
- Brute Force
- Implementation

## Constraints
- $1 \le t \le 100$ (number of test case)
- $1 \le n, m \le 100$
- $1 \le k \le 2000$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- Rudolf has two pockets of coins with array sizes `n` and `m`, and wants to pick one coin from each pocket to pay for a ticket costing at most `k` (or `v`).
- For every coin in the first pocket and every coin in the second pocket, check whether their sum is less than or equal to the allowed maximum (`a[i] + b[j] <= k`).
- Increment a counter for each valid pair `(i, j)` and output the total count for each test case.

## Time and Space Complexity
- **Time Complexity:** $O(n * m)$ per test case, checking all pairs between the two coin arrays.
- **Space Complexity:** $O(n + m)$ per test case to store the coin values of both pockets.