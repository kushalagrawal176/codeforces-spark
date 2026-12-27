# Problem Number - 2167B Your Name

**Problem Link:** [https://codeforces.com/problemset/problem/2167/B](https://codeforces.com/problemset/problem/2167/B)

---

## Topics
- Strings
- Implementation
- Frequency Counting
- Hashing / Character Counting

## Constraints
- $1 ≤ t ≤ 1000$ (number of test cases)
- $1 ≤ n ≤ 20$
- Strings `a` and `b` consist of lowercase English letters.
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The problem asks whether string `b` can be obtained by rearranging the characters of string `a`.
- Since rearranging a string does not change the frequency of its characters, we can solve the problem using frequency counting.
- Create a frequency array of size $26$ to store the count of each lowercase English letter.
- Traverse string `a` and increment the frequency of each character.
- Traverse string `b` and decrement the frequency of each character.
- If the frequency of any character becomes negative, it means string `b` contains more occurrences of that character than string `a`.
- In that case, set the flag to `false` and print `NO`.
- If all character frequencies remain non-negative, both strings contain exactly the same characters with the same frequencies, so print `YES`.

## Time and Space Complexity
- **Time Complexity:** $O(n)$ per test case, as we traverse both strings once.
- **Space Complexity:** $O(1)$, since we use a fixed-size frequency array of 26 integers.