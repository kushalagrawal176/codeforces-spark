# Problem Number - 702A Maximum Increase

**Problem Link:** [https://codeforces.com/problemset/problem/702/A](https://codeforces.com/problemset/problem/702/A)

---

## Topics
- Arrays
- Implementation
- Two Pointers
- Dynamic Programming

## Constraints
- $1 ≤ n ≤ 10^5$
- $1 ≤ a[i] ≤ 10^9$
- Time limit per test: 1 seconds
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem asks us to find the length of the longest **strictly increasing contiguous subarray**.
- A subarray is contiguous, meaning its elements must appear consecutively in the original array.
- We maintain two variables:
  - `len`: Stores the length of the current strictly increasing subarray.
  - `maxLen`: Stores the maximum length found so far.
- Initialize both variables to `1`, since every individual element forms an increasing subarray of `length` `1`.
- Traverse the array from left to right, comparing the current element with the previous element.
- If the current element is greater than the previous element:
  - Increment `len` because the increasing sequence continues.
- Otherwise:
  - Update `maxLen` with the maximum of `maxLen` and `len`.
  - Reset `len` to `1` because a new increasing subarray starts from the current element.
- Update the previous element after every comparison.
- Finally, compare `maxLen` with `len` to account for an increasing subarray that might extend until the last element.
- Print the maximum length.

## Time and Space Complexity

- **Time Complexity:** $O(n)$, as we traverse the array exactly once.
- **Space Complexity:** $O(1)$, as we use only a constant number of variables without storing the entire array.