# Problem Number - 1669B Triple

**Problem Link:** [https://codeforces.com/problemset/problem/1669/B](https://codeforces.com/problemset/problem/1669/B)

---

## Topics
- Implementation
- Arrays
- Frequency Counting

## Constraints
- $1 ≤ t ≤ 10^4$ (number of test cases)
- $1 ≤ n ≤ 2 × 10^5$ (length of the array)
- $1 ≤ aᵢ ≤ n$ (elements of array)
- Sum of $n$ over all test cases $\le$ $2 × 10⁵$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach

- The problem asks us to find an element that appears at least **three times** in the given array.
- If multiple elements satisfy this condition, we can print any one of them.
- If no element appears at least three times, we print $-1$.
- We can solve this problem efficiently using a frequency array.
- Initialize a frequency array of size $n + 1$ with all elements set to zero.
- Traverse the array and increment the frequency of each element.
- Whenever the frequency of an element becomes greater than or equal to 3, store that element as the answer.
- After processing all elements, print the answer.
- If no element reaches a frequency of 3, the answer remains $-1$.

## Time and Space Complexity

- **Time Complexity:** $O(n)$, for traversing the array once and updating element frequencies.
- **Space Complexity:** $O(n)$, for maintaining the frequency array of size $n + 1$.