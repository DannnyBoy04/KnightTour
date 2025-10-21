# Overview

This is a basic C program, which performs a knight's tour from each square and outputs the maximum number of toured squares for each starting position. This is done by using a greedy algorithm, which just picks the first possible move ID every time it makes a move.

# Files

## knightTour.c

This file handles all program logic with the functions ``isMovePossible()``, ``tourGreedy``, & ``greedyTourFromEachSquare``.

### isMovePossible()

This function loops through all of the move IDs and checks if any one of them is valid by checking if the end position is on the board and if it is unvisited.

### tourGreedy()

This function makes a greedy knight's tour by continuously making moves until there are no valid moves left to make. It then returns the number of moves made on the tour.

### greedyTourFromEachSquare()

This function makes a greedy knight's tour from each starting position on the board, by looping through them and calling ``tourGreedy()`` from each starting position.

## main.c

This file only prints a title and calls the ``greedyTourFromEachSquare()`` function defined in ``knightTour.c``.