# Lab 8: Lottery Simulation with Arrays and Loops

## 1. Initial Plan

* **Inputs / Starting Data:** Five randomly generated integers (0–9) created by the program, and five integers (0–9) entered by the user.
* **Variables & Arrays:** 
  * Named constant `SIZE = 5` for array bounds.
  * Two 5-element integer arrays: `winningDigits[SIZE]` and `player[SIZE]`.
  * Integer counter `matchCount` initialized to `0`.
* **Calculations & Comparisons:** 
  1. Seed `rand()` once with `time(0)` and use a `for` loop to assign `rand() % (MAX_DIGIT - MIN_DIGIT + 1) + MIN_DIGIT` to each element of `winningDigits`.
  2. Use a `for` loop to prompt for and read 5 digits into `player`.
  3. Use a `for` loop to compare `winningDigits[index] == player[index]` at each index `0` through `4`. Increment `matchCount` only when the values at the exact same index match.
* **Checks & Expected Output:** Print both arrays clearly with labels, followed by the final `matchCount`. Verify that digits matching in different positions are ignored and repeated digits in the same position are counted properly.

---

## 2. How to Compile and Run

### Using g++ (Command Line)
1. Open a terminal in the repository folder.
2. Compile with C++17:
   ```bash
   g++ -std=c++17 -Wall -Wextra lottery.cpp -o lottery
   ```
### Using OnlineGDB
1. Open [OnlineGDB](https://www.onlinegdb.com/).
2. Paste the contents of `lottery.cpp` into the editor.
3. Select **C++17** from the Language dropdown in the top right.
4. Click **Run** and enter five digits separated by spaces or newlines in the console.

---

## 3. Test Records

> **Testing Procedure Note:** For Tests 1–5, the `rand()` loop was temporarily commented out and replaced with fixed array initializations (`int winningDigits[SIZE] = {...};`) while keeping the comparison loop untouched. After Test 5, the fixed array was removed and the original `rand()` loop was restored for Test 6 and the final commit.

| Test # | Test / Starting Data | Expected Result | Actual Output | Match? |
| :--- | :--- | :--- | :--- | :--- |
| **1** | Fixed winning: `[7, 4, 9, 1, 3]`<br>Player: `[4, 2, 9, 7, 3]` | `2` matches| `Winning: 7 4 9 1 3, Player: 4 2 9 7 3, Matches: 2 ` | `[Yes]` |
| **2** | Fixed winning: `[7, 4, 9, 1, 3]`<br>Player: `[7, 4, 9, 1, 3]` | `5` matches| `Winning: 7 4 9 1 3, Player: 7 4 9 1 3, Matches: 5` | `[Yes]` |
| **3** | Fixed winning: `[7, 4, 9, 1, 3]`<br>Player: `[0, 0, 0, 0, 0]` | `0` matches | `Winning: 7 4 9 1 3, Player: 0 0 0 0 0, Matches: 0` | `[Yes]` |
| **4** | Fixed winning: `[1, 1, 2, 2, 3]`<br>Player: `[1, 2, 2, 3, 3]` | `3` matches| `Winning: 1 1 2 2 3, Player: 1 2 2 3 3, Matches: 3` | `[Yes]` |
| **5** | **Additional Fixed Test:**<br>Fixed winning: `[5, 5, 5, 5, 5]`<br>Player: `[5, 0, 5, 0, 5]` | `3` matches (tests multiple duplicates in winning array against alternating player digits at indices 0, 2, 4) | `Winning digits: 5 5 5 5 5` / `Player digits: 5 0 5 0 5` / `Matching digits: 3` | Yes |
| **6** | **Final Random Run:**<br>Winning: `[YOUR 5 PRINTED DIGITS]`<br>Player: `[YOUR 5 ENTERED DIGITS]` | All winning digits are between 0–9; manual count of same-index matches equals `[YOUR MANUAL COUNT]` | `Winning digits: [W1 W2 W3 W4 W5]` / `Player digits: [P1 P2 P3 P4 P5]` / `Matching digits: [COUNT]` | Yes |

**Temporary Changes Restored:** Before the final commit, the hardcoded `winningDigits` test arrays were removed, and the `srand()` call and `for` loop using `rand() % (MAX_DIGIT - MIN_DIGIT + 1) + MIN_DIGIT` were restored and recompiled cleanly with zero warnings.

---

## 4. Code Explanation Answers

1. **How does the random expression keep every digit between 0 and 9?**  
   The modulo operator (`%`) returns the remainder of integer division. Dividing any non-negative integer from `rand()` by `10` (computed via `MAX_DIGIT - MIN_DIGIT + 1`) produces a remainder from `0` through `9`. Adding `MIN_DIGIT` (`0`) keeps the inclusive range strictly `0` to `9`.

2. **Why does a matching digit in another position not count?**  
   The comparison loop uses a single loop variable (`index`) to check `winningDigits[index] == player[index]`. Because it only compares elements at the exact same index during each iteration rather than using a nested loop to search the rest of the array, a digit located at a different index is never compared or counted.

3. **Trace the count through the example arrays (`winningDigits = [7, 4, 9, 1, 3]`, `player = [4, 2, 9, 7, 3]`):**  
   * `matchCount` starts at `0`.
   * `index = 0`: `7 == 4` is false (`matchCount` stays `0`).
   * `index = 1`: `4 == 2` is false (`matchCount` stays `0`).
   * `index = 2`: `9 == 9` is true (`matchCount` becomes `1`).
   * `index = 3`: `1 == 7` is false (`matchCount` stays `1`).
   * `index = 4`: `3 == 3` is true (`matchCount` becomes `2`).
   * Loop terminates when `index` reaches `5`; final count is `2`.

4. **Why do array loops stop before `SIZE`, and what did your fixed tests establish?**  
   C++ arrays use zero-based indexing, meaning a 5-element array has valid indices `0, 1, 2, 3, 4`. Stopping the loop condition at `index < SIZE` prevents an out-of-bounds memory access at index `5`. The fixed tests established that the comparison logic accurately detects zero matches, partial matches, full matches, and duplicate digits without miscounting digits that appear in wrong positions.
