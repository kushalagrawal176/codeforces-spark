# Problem Number - 1729A Two Elevators

**Problem Link:** [https://codeforces.com/problemset/problem/1729/A](https://codeforces.com/problemset/problem/1729/A)

---

## Topics
- Implementation
- Math

## Constraints
- $1 ≤ t ≤ 10^4$ (number of test cases)
- $1 ≤ a, b, c ≤ 10^8$ (with b ≠ c) (floors mentioned)
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- You are on floor `1` and want to ride an elevator to floor `1`.
- Elevator 1 starts at floor `a`, so the time it takes to reach you at floor `1` is `|a - 1|`.
- Elevator 2 starts at floor `b`, must first go to floor `c` to pick you up, and then go from `c` to floor `1`. The total time is `|b - c| + |c - 1|`.
- Compare `time1` and `time2` for each test case:
  - If `time1 < time2`, output `1` (first elevator arrives sooner).
  - If `time1 > time2`, output `2` (second elevator arrives sooner).
  - If `time1 == time2`, output `3` (both arrive at the same time).

## Time and Space Complexity
- **Time Complexity:** $O(1)$ per test case.
- **Space Complexity:** $O(1)$, only a few integer variables are used.