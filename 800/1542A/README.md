# Problem Number - 1542A Odd Set

**Problem Link:** [https://codeforces.com/problemset/problem/1542/A](https://codeforces.com/problemset/problem/1542/A)

---

## Topics
- Implementation
- Math
- Parity
- Counting

## Constraints
- $1 ≤ t ≤ 100$ (number of test cases)
- $1 ≤ n ≤ 100$
- $1 ≤ a_i ≤ 10^9$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The problem gives an array containing `2 × n` integers.
- We need to determine whether the array can be divided into `n` pairs such that the sum of every pair is odd.
- The sum of two integers is odd only when `one integer is odd and the other is even`.
- Therefore, every pair must contain `exactly one odd number and one even number`.
- This means the `total number of odd and even elements must be equal`.
- We iterate through all `2 × n` elements and count the number of odd and even integers.
- If the number of odd and even elements is equal, print `"YES"`.
- Otherwise, print `"NO"`.

## Time and Space Complexity
- **Time Complexity:** $O(n)$, as we iterate through all `2 × n` elements once for each test case.
- **Space Complexity:** $O(1)$, as we use only two variables to count odd and even numbers.