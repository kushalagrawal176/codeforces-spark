# Problem Number - 1296A Array with Odd Sum

**Problem Link:** [https://codeforces.com/problemset/problem/1296/A](https://codeforces.com/problemset/problem/1296/A)

---

## Topics

- Implementation
- Math

## Constraints

- $1 ≤ t ≤ 2000$ (number of test cases)
- $1 ≤ n ≤ 2000$ (number of elements in an array)
- $1 ≤ a_i ≤ 2000$ (element values in the input array)
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- In each test case, you are given an array of length `n` and can choose any element `a_i` and assign it to any other element `a_j` (`a_j = a_i`) any number of times to make the array sum **odd**.
- Count how many elements in the initial array are odd (`odd`).
- A sum of integers is odd if and only if the number of odd summands is odd:
  - If there are **no odd numbers** (`odd == 0`), all elements are even and copying any element keeps all elements even, so the sum can never be odd (`NO`).
  - If **all elements are odd** (`odd == n`) and `n` is **even** (`n % 2 == 0`), copying any odd element onto another odd element keeps all `n` elements odd, so the sum stays even (`NO`).
  - In **all other cases**, we can form an odd sum (`YES`): either at least one odd and one even element exist (so we can overwrite an odd with an even or an even with an odd to end up with an odd count of odd numbers), or `odd` is already odd.

## Time and Space Complexity

- **Time Complexity:** $O(n)$ per test case, for reading and counting the parity of `n` elements.
- **Space Complexity:** $O(1)$, only a few integer variables are used without storing the array.