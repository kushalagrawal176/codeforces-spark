# Problem Number - 1486A Shifting Stacks

**Problem Link:** [https://codeforces.com/problemset/problem/1486/A](https://codeforces.com/problemset/problem/1486/A)

---

## Topics
- Greedy
- Implementation
- Math
- Prefix Sum

## Constraints
- $1 ≤ t ≤ 10⁴$ (number of test cases)
- $1 ≤ n ≤ 100$ 
- $0 ≤ hᵢ ≤ 10⁹$
- Sum of $n$ across all test cases ≤ 10⁴
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem provides `n` stacks, where the `i-th` stack initially contains `h[i]` blocks.
- In one operation, we can move one block from stack `i` to stack `i + 1`.
- We need to determine whether it is possible to make the stack heights strictly increasing.
- Since blocks can only move towards the right, we cannot transfer blocks from a later stack to an earlier stack.
- Therefore, while processing the stacks from left to right, we need to ensure that every prefix contains enough blocks to form a strictly increasing sequence.
- The minimum possible strictly increasing sequence of non-negative integers for the first `i` stacks is:

  `0, 1, 2, 3, ..., i - 1`

- The minimum number of blocks required for the first `i` stacks is the sum of this sequence:

  `0 + 1 + 2 + ... + (i - 1)`

  Using the arithmetic progression formula:

  `required = i * (i - 1) / 2`

- We maintain a variable `sum` representing the total number of blocks in the current prefix.

- For every stack:
  1. Add its height to `sum`.
  2. Calculate the minimum number of blocks required for the current prefix.
  3. If `sum` is less than the required number of blocks, it is impossible to make the heights strictly increasing.
  4. Otherwise, continue checking the next stack.

- If every prefix satisfies the condition, print `YES`; otherwise, print `NO`.

### Key Observation

The answer is `YES` if and only if, for every prefix of length `i`:

`sum(h[0...i-1]) >= i * (i - 1) / 2`

This condition is sufficient because blocks can be shifted towards the right to construct a strictly increasing sequence without needing to move any blocks to the left.

## Time and Space Complexity

- **Time Complexity:** $O(n)$ per test case, since we iterate through the stacks exactly once.
- **Space Complexity:** $O(n)$ if the heights are stored in an array, or $O(1)$ auxiliary space if processed directly while reading the input.