---

### 3. `AI_REFLECTION.md`

Review and adjust the details below so they accurately reflect your actual workflow and test verification:

```markdown
# AI Reflection — Lab 8

* **Tools Used:** I used Gemini to review my initial program structure, verify C++17 style compliance (such as separating calculations from `cout` statements), and organize my test cases and documentation.
* **Key Design Decision:** Initially, I considered writing `rand() % 10` directly in the loop, but I decided to define named constants `MIN_DIGIT = 0` and `MAX_DIGIT = 9` and use the textbook formula `rand() % (MAX_DIGIT - MIN_DIGIT + 1) + MIN_DIGIT`. This makes the code self-documenting and easier to maintain if the digit range ever changes. I also kept the comparison loop completely separate from the input loop so that fixed test arrays could be swapped in without touching the matching logic.
* **Specific Check:** During testing, I temporarily replaced `winningDigits` with `[1, 1, 2, 2, 3]` and entered `[1, 2, 2, 3, 3]`. I calculated beforehand that only indices `0`, `2`, and `4` matched (`3` total), even though `1` and `2` appeared elsewhere. Compiling with `g++ -std=c++17 -Wall -Wextra` produced zero warnings, and the program output `Matching digits: 3`, confirming that duplicate numbers in mismatched indices were not double-counted.
* **Learning & Next Practice:** I can now independently declare parallel arrays, populate them with `for` loops, and compare corresponding indices safely within `SIZE` bounds. Next, I want to practice adding input validation loops (`while` loops) to reject out-of-range numbers or non-numeric input from users.
