# Problem Number - 1520A Do Not Be Distracted!

**Problem Link:** [https://codeforces.com/problemset/problem/1520/A](https://codeforces.com/problemset/problem/1520/A)

---

## Topics
- Implementation
- Strings
- Arrays
- Frequency Counting

## Constraints
- $1 ≤ t ≤ 1000$ (number of test cases)
- $1 ≤ n ≤ 50$ (number of days during which Polycarp solved tasks)
- String $s$ consists of uppercase English letters $A-Z$.
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The problem asks whether a person can complete all tasks in the given order without getting distracted.
- Each uppercase character represents a different task.
- Once a person switches from one task to another, they cannot return to a previously completed task.
- A task can appear multiple times consecutively because the person is still performing the same task.
- The main idea is to check whether any character appears again after switching to a different character.

### Approach
- Create a frequency array of size 26 to keep track of previously visited tasks.
- Iterate through the string character by character.
- For each character:
  - If the character has not appeared before, mark it as visited.
  - If the character has already appeared:
    - Check whether it is equal to the previous character.
    - If both are equal, continue because the person is still performing the same task.
    - Otherwise, the person has returned to a previously completed task, so mark the answer as $NO$.
- If no invalid repetition is found, print $YES$.
- Repeat the process for all test cases.

## Time and Space Complexity
- **Time Complexity:** $O(n)$ per test case, where $n$ is the length of the string, because we traverse the string only once.
- **Space Complexity:** $O(1)$, as we use a fixed-size frequency array of 26 elements to track uppercase English letters.