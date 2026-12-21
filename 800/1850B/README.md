# Problem Number - 1850B Ten Words of Wisdom

**Problem Link:** [https://codeforces.com/problemset/problem/1850/B](https://codeforces.com/problemset/problem/1850/B)

---

## Topics
- Implementation
- Arrays
- Conditional Statements
- Maximum Element

## Constraints
- $1 ≤ t ≤ 100$ (number of test cases)
- $1 ≤ n ≤ 50$ (number of responses)
- $1 ≤ a_i, \space b_i ≤ 50$ (number of words and the quality of the i-th response)
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem gives `n` participants, where each participant has two values:
  - `a`: Number of words in the participant's response.
  - `b`: Quality of the response.

- We need to find the participant with the highest quality among those whose response contains at most 10 words.

- Initialize two variables:
  - `m = 0` to store the maximum quality found so far.
  - `w = 0` to store the index of the participant with that maximum quality.

- Iterate through all `n` participants using a loop.

- For each participant:
  - Read the values `a` and `b`.
  - Check whether `a <= 10`.
  - If the condition is satisfied and `b > m`, update:
    - `m = b`
    - `w = i`

- The condition `b > m` ensures that we always retain the participant with the highest quality.

- Finally, print `w`, which represents the 1-based index of the best participant.

## Time and Space Complexity
- **Time Complexity:** $O(n)$, because we iterate through all `n` participants exactly once.
- **Space Complexity:** $O(1)$, because we use only a constant number of variables regardless of the number of participants.