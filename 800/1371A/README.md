# Problem Number - 1371A Magical Sticks

**Problem Link:** [https://codeforces.com/problemset/problem/1371/A](https://codeforces.com/problemset/problem/1371/A)

---

## Topics
- Math
- Greedy
- Implementation

## Constraints
- $1 ≤ t ≤ 1000$ (number of test cases)
- $1 ≤ n ≤ 10^9$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem asks us to maximize the number of sticks that can be obtained with equal lengths by cutting the given sticks.
- Initially, there are $n$ sticks with lengths from $1$ to $n$.
- We need to find the maximum number of sticks having the same length.
- The optimal strategy is to pair sticks of different lengths so that each pair can produce two sticks of equal length.
- For example, if $n = 5$, the sticks have lengths $1, 2, 3, 4, 5$.
- We can obtain 3 sticks of equal length by using the sticks of lengths $1, 4, 5$ appropriately.
- In general, the maximum number of equal-length sticks is simply the ceiling of $n / 2$.
The formula is:

**Answer = (n + 1) / 2**

- Integer division automatically gives the ceiling of $n / 2$ when using $(n + 1) / 2$.
- For every test case, calculate this value and print the result.

## Time and Space Complexity

- **Time Complexity:** $O(1)$ per test case, as only a constant-time arithmetic operation is performed.
- **Space Complexity:** $O(1)$, as only constant extra space is used.