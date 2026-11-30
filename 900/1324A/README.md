# Problem Number - 1324A Yet Another Tetris Problem

**Problem Link:** [https://codeforces.com/problemset/problem/1324/A](https://codeforces.com/problemset/problem/1324/A)

---

## Topics
- Implementation
- Math

## Constraints
- $1 \le t \le 100$ (number of test cases)
- $1 \le n \le 100$ (number of columns in the Tetris field)
- $1 \le a_i \le 100$ (where $a_i$ is the initial height of column $i$)
- Time limit per test: 2 seconds
- Memory limit per test: 256 megabytes

## Intuition / Approach
- You can place vertical figures of size $1 \times 2$ in any column, which increases that column's height by $2$.
- You can clear full horizontal rows of length $n$ (requiring every column to have at least that height), which decreases every column's height by $1$.
- Adding $2$ keeps a column's height parity (even or odd) unchanged, while removing a full row of height $h$ subtracts $h$ from every column equally, preserving relative parity differences between columns.
- Therefore, all columns can be cleared if and only if every column height $a_i$ has the **same parity** (all even or all odd)—equivalently, $(a_i \bmod 2)$ is identical for all $i$.

## Time and Space Complexity
- **Time Complexity:** $O(n)$ per test case, since we scan through the $n$ column heights once to check parity.
- **Space Complexity:** $O(1)$ auxiliary space, as we only track parity/previous height without storing the full array.