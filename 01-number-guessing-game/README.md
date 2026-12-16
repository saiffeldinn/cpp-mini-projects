# Number Guessing Game

A console game where the computer picks a secret number and you try to guess it. 
After each guess you get a hint showing how close you are.

## Features
- 3 difficulty levels: Easy (1-10, 3 attempts), Medium (1-50, 7 attempts), Hard (1-100, 10 attempts)
- Hints that scale with the range: "so close", "Close", "Cold", "Freezing"
- Out-of-range guesses are detected
- Shows the answer if you run out of attempts
- Play again with a new secret number

## Concepts practiced
`cin` / `cout`, `if / else if` chains, `for` loops, functions, `rand()` and `srand()`, `abs()`

## Build and run
    g++ main.cpp -o guess
    ./guess

## Sample run
```
Number Guessing game
____________________
Choose your difficulty level:
 1. Easy (1-10)
 2. Medium (1-50)
 3. Hard (1-100)
1
Easy: guess (1-10) you only get 3 attempts
So What is your guess?
3
Cold! Try again:
 Attempts remaining: 2
6
so closeeeeee! Try again:
 Attempts remaining: 1
7
Congratulations! You guessed the number.
Do you want to try again? (1 for yes, 0 for no)
0
```
