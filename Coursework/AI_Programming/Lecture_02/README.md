# Lecture 02 — Python Fundamentals

AI Programming · December 22, 2026 · 4 of 4 exercises completed

## What I learned

I learned how to convert text from `input()` into numbers, combine comparisons with logical operators, and control when a loop stops. The exam checker and guessing game helped me see how a single boundary value can change the path a program takes.

I also studied Python’s basic data types, binary and hexadecimal notation, bitwise operators, pattern matching with `match` and `case`, and iteration with `for`, `range()`, and `while`.

## Practice exercises

- [x] [1. Age calculator](practice_1.py) — Subtracts the birth year from the fixed reference year 2026.
- [x] [2. Even or odd checker](practice_2.py) — Uses the remainder after division by 2 to classify an integer.
- [x] [3. Exam pass/fail checker](practice_3.py) — Requires an average of at least 70 and a score above 60 on each of three exams.
- [x] [4. Number guessing game](practice_4.py) — Picks a number from 1 to 20, rejects out-of-range guesses, and gives hints until the player guesses correctly.

## One boundary case

Scores of `60, 75, 75` average exactly 70, but the first score fails the individual requirement. Changing the first score to 61 makes the result a pass. This example shows why the difference between `>=` and `>` matters.

## Run an exercise

From this directory, run a script with Python 3 and follow the Korean prompts. The scripts use only the standard library.

```sh
python3 practice_4.py
```
