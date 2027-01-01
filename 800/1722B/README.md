# Problem Number - 1722B Colourblindness

**Problem Link:** [https://codeforces.com/problemset/problem/1722/B](https://codeforces.com/problemset/problem/1722/B)

---

## Topics
- Implementation
- Strings
- Greedy
- Conditional Statements

## Constraints
- $1 ≤ t ≤ 100$ (number of test cases)
- $1 ≤ n ≤ 100$ (number of columns of the grid)
- Each string contains only the characters $R$, $G$, and $B$.
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem asks us to determine whether two given strings look identical to a person who is colourblind.
- A colourblind person cannot distinguish between the colours $G$ (Green) and $B$ (Blue).
- However, the colour $R$ (Red) can still be distinguished from both $G$ and $B$.

- Therefore, we only need to compare the two strings character by character.

- For every index $i$ from $0$ to $n-1$:
  - If both characters are equal, they are considered identical.
  - If both characters are either $G$ or $B$, they are also considered identical.
  - If one character is $R$ and the other is not $R$, the strings look different, so the answer is $NO$.
- If no mismatching position involving $R$ is found, the answer is $YES$.

- This can also be simplified by treating both $G$ and $B$ as the same character before comparing the strings.

## Time and Space Complexity

- **Time Complexity:** $O(n)$, where $n$ is the length of the strings, because we compare each character exactly once.
- **Space Complexity:** $O(n)$, for storing the two input strings.