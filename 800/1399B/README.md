# Problem Number - 1399B Gifts Fixing

**Problem Link:** [https://codeforces.com/problemset/problem/1399/B](https://codeforces.com/problemset/problem/1399/B)

---

## Topics
- Greedy
- Implementation

## Constraints
- $1 ≤ t ≤ 1000$ (number of test cases)
- $1 ≤ n ≤ 50$ (number of gifts)
- $1 ≤ a_i, \space b_i ≤ 10^9$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- There are `n` gifts, where gift `i` has `a[i]` candies and `b[i]` oranges. All gifts must end up with equal candies and equal oranges.
- To minimize total moves, the target candy count is the minimum across all gifts (`minA`), and the target orange count is the minimum across all gifts (`minB`). Increasing any gift above the minimum only adds extra moves.
- For gift `i`, we need `da = a[i] - minA` candy moves and `db = b[i] - minB` orange moves.
- Because a single move can decrease both candies and oranges by 1 simultaneously, we can pair up `min(da, db)` moves and handle the remaining `|da - db|` moves on whichever item still has excess.
- Therefore, the minimum moves required for gift `i` is `max(a[i] - minA, b[i] - minB)`. Summing this over all `i` from `0` to `n - 1` gives the total minimum moves.

## Time and Space Complexity
- **Time Complexity:** $O(n)$ per test case, for finding `minA` and `minB` and summing the minimum moves across all `n` gifts.
- **Space Complexity:** $O(n)$ per test case to store the arrays `a` and `b` (or $O(1)$ auxiliary space if processed on the fly after finding the minimums).