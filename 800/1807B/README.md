# Problem Number - 1807B Grab the Candies

**Problem Link:** [https://codeforces.com/problemset/problem/1807/B](https://codeforces.com/problemset/problem/1807/B)

---

## Topics
- Implementation
- Greedy
- Arrays
- Math

## Constraints
- $1 ≤ t ≤ 1000$ (number of test cases)
- $1 ≤ n ≤ 50$ (number of bags)
- $1 ≤ a_i ≤ 100$ (number of candies)
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The problem involves two players, Alice and Bob, who collect candies from a sequence of boxes.
- Alice can collect candies only from boxes containing an even number of candies.
- Bob can collect candies only from boxes containing an odd number of candies.
- The goal is to determine whether Alice can collect strictly more candies than Bob.
- We can solve this problem by maintaining two separate sums:
  - `evenSum`: Stores the total number of candies in boxes containing even values.
  - `oddSum`: Stores the total number of candies in boxes containing odd values.
- Iterate through the array and check each element:
  - If the element is even (`a[i] % 2 == 0`), add it to `evenSum`.
  - Otherwise, add it to `oddSum`.
- After processing all elements, compare the two sums:
  - If `evenSum > oddSum`, print `YES`.
  - Otherwise, print `NO`.
- This approach works because Alice's total candies depend on the sum of all even elements, while Bob's total candies depend on the sum of all odd elements.

## Time and Space Complexity
- **Time Complexity:** $O(n)$, since we iterate through the array exactly once to calculate the even and odd sums.
- **Space Complexity:** $O(1)$, since we only use two variables to store the sums, regardless of the input size.