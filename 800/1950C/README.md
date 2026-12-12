# Problem Number - 1950C Clock Conversion

**Problem Link:** [https://codeforces.com/problemset/problem/1950/C](https://codeforces.com/problemset/problem/1950/C)

---

## Topics
- Implementation
- Math

## Constraints
- $1 \le t \le 1440$ (number of test cases)
- $HH:MM$ format where $00 ≤ HH ≤ 23$ and $00 ≤ MM ≤ 59$
- Time limit per test: 1 second
- Memory limit per test: 256 megabytes

## Intuition / Approach
- The problem asks to convert a 24-hour clock string (`HH:MM`) into the 12-hour clock format (`hh:mm AM/PM`) with leading zeros preserved.
- Parse the hours `h` and minutes `m` from the input string.
- Determine the period: `AM` if `h < 12`, otherwise `PM`.
- Convert the 24-hour value `h` to 12-hour format: `00` (midnight) and `12` (noon) both become `12`, while all other hours map to `h % 12`.
- Format `h` and `m` to two digits with leading zeros and append `" AM"` or `" PM"`.

## Time and Space Complexity
- **Time Complexity:** $O(1)$ per test case since parsing, arithmetic, and formatting take constant time.
- **Space Complexity:** $O(1)$, using only constant extra space for strings and integers per test case.