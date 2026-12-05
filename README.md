# Tic Tac Toe (C++)

A two player **Tic Tac Toe** game that runs in the terminal, written in C++.
It is a small project for practising 2D arrays, loops, functions and game logic.

## How to play

Players take turns typing the number of the cell they want:

```
 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9
```

* Player `X` always starts, then turns alternate with `O`.
* The first player with three in a row, a column or a diagonal wins.
* If all nine cells are filled and nobody has three in a row, the game is a draw.
* After each game you can play again.

## How it works

* `drawBoard` prints the 3x3 grid.
* `placeMove` checks the move is on the board and the cell is still empty.
* `checkWinner` looks at every row, column and diagonal.
* `boardIsFull` detects a draw.
* `playGame` runs one round; `main` repeats it while you answer `y`.

## How to run

```bash
# 1. Compile
g++ -std=c++17 -Wall -o tictactoe main.cpp

# 2. Run
./tictactoe
```

On Windows with MinGW: `g++ -std=c++17 -o tictactoe.exe main.cpp` then `tictactoe.exe`.

## Sample game

```
Player X, it is your turn.
Enter a cell (1-9): 1

 X |   |
---+---+---
   |   |
---+---+---
   |   |

Player O, it is your turn.
Enter a cell (1-9): 5
...
Player X wins!
```

## Ideas to extend

* Play against the computer (random moves, then a smarter opponent)
* Show the score for X and O across rounds
* Clear the screen between turns so the board stays tidy
* Coloured X and O output
