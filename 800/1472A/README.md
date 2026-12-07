# Problem Number - 1472A Cards for Friends

**Problem Link:** [https://codeforces.com/problemset/problem/1472/A](https://codeforces.com/problemset/problem/1472/A)

---

## Topics
- Math
- Greedy
- Implementation

## Constraints
- $1 ≤ t ≤ 10^4$ (number of test cases)
- $1 ≤ w, h ≤ 10^4$ (width and height of sheet)
- $1 ≤ n ≤ 10^9$ (number of pieces)
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- We start with 1 sheet of size `w × h` and can cut any sheet in half along `w` (if `w` is even) or along `h` (if `h` is even).
- Every valid cut along an even dimension doubles the total number of pieces available.
- We can count all factors of `2` in `w` and `h` (each factor of `2` corresponds to one doubling step, starting from `1` piece).
- Let `max_pieces` be the maximum number of pieces obtainable (`2^(exp2(w) + exp2(h))`). We output `YES` if `max_pieces ≥ n`, and `NO` otherwise.

## Time and Space Complexity
- **Time Complexity:** $O(log(w) + log(h))$ per test case due to repeatedly dividing `w` and `h` by `2`.
- **Space Complexity:** $O(1)$, only constant extra space is used.