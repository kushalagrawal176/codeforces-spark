# Problem Number - 707A Brain's Photos

**Problem Link:** [https://codeforces.com/problemset/problem/707/A](https://codeforces.com/problemset/problem/707/A)

---

## Topics
- Implementation
- Strings
- 2D Grid
- Conditional Statements

## Constraints
- $1 ≤ n, m ≤ 100$
- Each cell contains one of the following characters: $C$, $M$, $Y$, $W$, $G$, $B$
- Time limit per test: 2 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The problem provides an $n × m$ grid representing a photograph.
- Each cell contains a character representing a pixel color.
- The photograph is considered **Black & White** if every pixel is one of the following:
  - $B$ - Black
  - $W$ - White
  - $G$ - Gray
- If any cell contains one of the other colors ($C$, $M$, or $Y$), the photograph is considered a **Color** photograph.
- We iterate through every cell of the grid and read its character.
- Maintain a counter $cnt$ to count the number of Black & White pixels ($B$, $W$, or $G$).
- After processing all cells:
  - If $cnt == n * m$, all pixels are Black & White, so print `#Black&White`.
  - Otherwise, at least one colored pixel exists, so print `#Color`.

## Time and Space Complexity
- **Time Complexity:** $O(n × m)$, as we iterate through every cell of the grid exactly once.
- **Space Complexity:** $O(1)$, as we use only a constant amount of extra space without storing the entire grid.