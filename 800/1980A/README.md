# Problem Number - 1980A Problem Generator

**Problem Link:** [https://codeforces.com/problemset/problem/1980/A](https://codeforces.com/problemset/problem/1980/A)

---

## Topics
- Implementation
- Strings
- Greedy
- Counting
- Frequency Array

## Constraints
- $1 ≤ t ≤ 1000$ (number of test cases)
- $1 ≤ n ≤ 50$ (number of problems)
- $1 ≤ m ≤ 5$ (number of upcoming rounds)
- The string $a$ contains only characters from $A$ to $G$.
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The problem asks for the minimum number of additional problems Vlad needs to create to conduct `m` rounds.
- Each round must contain exactly one problem from each of the seven difficulty levels: `A`, `B`, `C`, `D`, `E`, `F`, and `G`.
- Therefore, Vlad needs at least `m` problems of each difficulty level.
- First, count the frequency of each difficulty level in the given string `a`.
- Iterate through all seven difficulty levels:
  - If the frequency of a difficulty level is less than `m`, Vlad needs to create additional problems for that level.
  - The number of additional problems required is `m - frequency`.
  - If the frequency is already greater than or equal to `m`, no additional problems are needed.
- Add the missing problems for all seven difficulty levels to calculate the minimum number of problems required.
- The final answer can be calculated using:

  **Minimum Problems = Σ max(0, m - frequency[i])**, for all difficulty levels from `A` to `G`.

## Time and Space Complexity
- **Time Complexity:** $O(n + 7)$ per test case, where $n$ is the length of the given string. We iterate through the string to count frequencies and then check all seven difficulty levels. This simplifies to $O(n)$.
- **Space Complexity:** $O(1)$, since we use a fixed-size frequency array of size 7, regardless of the input size.