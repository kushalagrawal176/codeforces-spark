# Problem Number - 2044C Hard Problem

**Problem Link:** [https://codeforces.com/problemset/problem/2044/C](https://codeforces.com/problemset/problem/2044/C)

---

## Topics
- Greedy
- Implementation
- Math

## Constraints
- $1 \le t \le 10^4$ (number of test cases)
- $1 \le m, a, b, c \le 10^8$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- There are two rows of `m` seats each (`2 * m` total seats), and three groups of monkeys: `a` (prefer row 1), `b` (prefer row 2), and `c` (no row preference).
- First, assign up to `min(m, a)` monkeys to row 1 and up to `min(m, b)` monkeys to row 2 so preferred seats are filled greedily.
- Remaining open seats across both rows equal `(m - min(m, a)) + (m - min(m, b))`.
- Finally, seat up to `min(remaining_seats, c)` monkeys from group `c` into the leftover seats.
- Total seated monkeys = $min(m, a) + min(m, b) + min((m - min(m, a)) + (m - min(m, b)), c)$.

## Time and Space Complexity
- **Time Complexity:** $O(1)$ per test case, using constant-time arithmetic and `min` operations.
- **Space Complexity:** $O(1)$, using only a constant number of integer variables.