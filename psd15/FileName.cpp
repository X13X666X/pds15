#include <iostream>
using namespace std;

bool isSafe(int* board, int row, int col) {
    for (int i = 0; i < row; i++) {
        if (board[i] == col) return false;
        if (abs(board[i] - col) == abs(i - row)) return false;
    }
    return true;
}

void printSolution(int* board, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (board[i] == j) cout << "Q ";
            else cout << ". ";
        }
        cout << "\n";
    }
    cout << "\n";
}

void solveNQueensRec(int* board, int row, int n, int& count) {
    if (row == n) {
        count++;
        printSolution(board, n);
        return;
    }

    for (int col = 0; col < n; col++) {
        if (isSafe(board, row, col)) {
            board[row] = col;
            solveNQueensRec(board, row + 1, n, count);
        }
    }
}

void solveNQueens(int n) {
    int* board = new int[n];
    int count = 0;

    solveNQueensRec(board, 0, n, count);

    cout << "Total solutions: " << count << "\n\n";

    delete[] board;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    solveNQueens(n);

    int* testBoard = new int[n];
    for (int i = 0; i < n; i++) testBoard[i] = 0;

    bool safeCheck = isSafe(testBoard, 0, 0);

    int cnt = 0;

    delete[] testBoard;

    return 0;
}
