# Problem Number - 2074A Draw a Square

**Problem Link:** [https://codeforces.com/problemset/problem/2074/A](https://codeforces.com/problemset/problem/2074/A)

---

## Topics
- Geometry
- Implementation
- Math

## Constraints
- $1 ≤ t ≤ 10^4$ (number of test cases)
- $1 ≤ l, r, d, u ≤ 10$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The four given integers `l`, `r`, `d`, and `u` represent distances along the coordinate axes from the origin: `(-l, 0)`, `(r, 0)`, `(0, -d)`, and `(0, u)`.
- For these four points to form a square, they must be equidistant from the center/origin and form four equal sides and right angles, which holds if and only if `l == r == d == u`.
- Checking pairwise sums `(l + d == r + u) && (l + u == r + d) && (l + r == u + d)` or directly checking equality `l == r && r == d && d == u` determines whether a square can be drawn.
- Output `YES` if the condition holds, and `NO` otherwise.

## Time and Space Complexity
- **Time Complexity:** $O(1)$ per test case, performing a constant number of arithmetic and comparison operations.
- **Space Complexity:** $O(1)$, using only a constant amount of memory for input variables.