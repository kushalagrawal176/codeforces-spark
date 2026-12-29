# Problem Number - 1535A Fair Playoff

**Problem Link:** [https://codeforces.com/problemset/problem/1535/A](https://codeforces.com/problemset/problem/1535/A)

---

## Topics
- Implementation
- Sorting
- Greedy
- Math

## Constraints
- $1 ≤ t ≤ 10^4$ (number of test cases)
- $1 ≤ a, \space b, \space c, \space d ≤ 100$
- Time limit per test: 2 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem describes a tennis tournament with 4 players, where each player has a different skill level.
- Initially, two matches are played:
  - Player 1 competes against Player 2.
  - Player 3 competes against Player 4.
- The winners of these two matches advance to the final.
- We need to determine whether the two strongest players can reach the final.

- First, find the stronger and weaker players from each initial match:
  - `max(a, b)` represents the winner of the first match.
  - `min(a, b)` represents the loser of the first match.
  - `max(c, d)` represents the winner of the second match.
  - `min(c, d)` represents the loser of the second match.

- For the two strongest players to reach the final, the winner of each initial match must be stronger than the loser of the other match.

- Therefore, check the following two conditions:
  - `min(a, b) < max(c, d)`
  - `min(c, d) < max(a, b)`

- If both conditions are satisfied, print `YES`; otherwise, print `NO`.

## Time and Space Complexity

- **Time Complexity:** $O(1)$, since only a constant number of comparisons and min/max operations are performed per test case.
- **Space Complexity:** $O(1)$, since only four variables are used to store the players' strengths.