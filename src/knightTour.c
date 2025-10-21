// KnightTour.c

#include "knightTour.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

const int movesX[MOVE_COUNT] = {2, 1, -1, -2, -2, -1, 1, 2};
const int movesY[MOVE_COUNT] = {1, 2, 2, 1, -1, -2, -2, -1};

// Check if a moveID is possible by making the move and checking if
// the resulting position is withing the board and unvisited.
bool isMovePossible(int moveID, int x, int y, const board_t visited) {
  int newX = x + movesX[moveID];
  int newY = y + movesY[moveID];

  if ((newX >= 0 && newX < SIZE) && (newY >= 0 && newY < SIZE)) {
    if (visited[newY][newX] == false) {
      return true;
    }
  }

  return false;
}

// Make a greedy tour from a starting position by continuously making
// moves until it is no longer possible to make one.
unsigned int tourGreedy(int startX, int startY) {
  int x = startX;
  int y = startY;
  board_t visited = {};
  // Set the starting square to visited.
  visited[y][x] = true;
  size_t moveCount = 0;

  // Keep doing moves as long as any unvisited squares are within reach.
  while (1) {
    bool moved = false;
    // Try to make a valid move by checking all move IDs.
    for (size_t moveID = 0; moveID < 8; moveID++) {
      if (isMovePossible(moveID, x, y, visited)) {
        x += movesX[moveID];
        y += movesY[moveID];
        visited[y][x] = true;
        moveCount++;
        moved = true;
        break; // Take the first possible move.
      }
    }
    if (moved == false) {
      break;
    }
  }

  return moveCount;
}

// Make a greedy tour from each square by calling greedyTour
// for each valid starting poisition on the board.
void greedyTourFromEachSquare() {
  // Do a greedy tour from every square.
  for (size_t y = 0; y < SIZE; y++) {
    for (size_t x = 0; x < SIZE; x++) {
      printf("%02d ", tourGreedy(x, y));
    }
    printf("%s", "\n");
  }
}