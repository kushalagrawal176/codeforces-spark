# Problem Number - 2009B Osu!mania

**Problem Link:** [https://codeforces.com/problemset/problem/2009/B](https://codeforces.com/problemset/problem/2009/B)

---

## Topics
- Implementation
- Strings
- Arrays

## Constraints
- $1 ≤ t ≤ 100$ (number of test cases)
- $1 ≤ n ≤ 500$ (number of rows)
- Each row contains exactly 4 characters.
- Each character is either `.` or `#`.
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The problem provides an $n × 4$ grid representing the Osu!mania game.
- Each row contains exactly one `#` character, which represents the position of a note.
- The columns are numbered from 1 to 4, from left to right.
- We need to determine the column number containing `#` for every row.
- However, the required output should be printed in reverse order, starting from the bottom row and moving towards the top.
- To solve this:
  1. Read the number of test cases $t$.
  2. For each test case, read the number of rows $n$.
  3. Create an integer array $a$ of size $n$.
  4. Iterate through each row and read its string.
  5. Check the position of `#`:
     - If `s[0] == '#'`, store `1`.
     - If `s[1] == '#'`, store `2`.
     - If `s[2] == '#'`, store `3`.
     - Otherwise, store `4`.
  6. Finally, traverse the array from index $n-1$ to $0$ and print the values.

## Time and Space Complexity
- **Time Complexity:** $O(n)$, for reading and processing all rows and printing the result.
- **Space Complexity:** $O(n)$, for storing the column positions in an array.