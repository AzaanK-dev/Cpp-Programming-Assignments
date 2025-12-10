// Create a suduko checker program by using 9by9 array
// It uses a 9x9 array and validates by using functions:
// 1. Each row has numbers 1–9 without repetition.
// 2. Each column has numbers 1–9 without repetition.
// 3. Each 3x3 subgrid has numbers 1–9 without repetition.

// Correct Solution:                                2nd Correct Sol
// +-------+-------+-------+                        // +-------+-------+-------+
// | 5 3 4 | 6 7 8 | 9 1 2 |                        // | 8 2 7 | 1 5 4 | 3 9 6 |
// | 6 7 2 | 1 9 5 | 3 4 8 |                        // | 9 6 5 | 3 2 7 | 1 4 8 |
// | 1 9 8 | 3 4 2 | 5 6 7 |                        // | 3 4 1 | 6 8 9 | 7 5 2 |
// +-------+-------+-------+                        // +-------+-------+-------+
// | 8 5 9 | 7 6 1 | 4 2 3 |                        // | 5 9 3 | 4 6 8 | 2 7 1 |
// | 4 2 6 | 8 5 3 | 7 9 1 |                        // | 4 7 2 | 5 1 3 | 6 8 9 |
// | 7 1 3 | 9 2 4 | 8 5 6 |                        // | 6 1 8 | 9 7 2 | 4 3 5 |
// +-------+-------+-------+                        // +-------+-------+-------+
// | 9 6 1 | 5 3 7 | 2 8 4 |                        // | 7 8 6 | 2 3 5 | 9 1 4 |
// | 2 8 7 | 4 1 9 | 6 3 5 |                        // | 1 5 4 | 7 9 6 | 8 2 3 |
// | 3 4 5 | 2 8 6 | 1 7 9 |                        // | 2 3 9 | 8 4 1 | 5 6 7 |
// +-------+-------+-------+                        // +-------+-------+-------

// ------------------------------ CODE ----------------------------------


#include <iostream>
using namespace std;

// ROW CHECKER
bool rowCheck(int sol[][9], int r, int c) {
    for (int i = 0; i < r; i++) {
        bool seen[10] = {false};
        for (int j = 0; j < c; j++) {
            int val = sol[i][j];
            if (val < 1 || val > 9 || seen[val]) {
                cout << "Failed due to ERROR!\n'" << val << "' is not unique in row " << i + 1 << endl;
                return false;
            }
            seen[val] = true;
        }
    }
    return true;
}

// COLUMN CHECKER
bool colCheck(int sol[][9], int r, int c) {
    for (int i = 0; i < c; i++) {
        bool seen[10] = {false};
        for (int j = 0; j < r; j++) {
            int val = sol[j][i];
            if (val < 1 || val > 9 || seen[val]) {
                cout << "Failed due to ERROR!\n'" << val << "' is not unique in column " << i + 1 << endl;
                return false;
            }
            seen[val] = true;
        }
    }
    return true;
}

// SUB-CUBE CHECKER
bool cubeCheck(int sol[][9], int row, int col) {
    bool seen[10] = {false};
    for (int i = row; i < row + 3; i++) {
        for (int j = col; j < col + 3; j++) {
            int val = sol[i][j];
            if (val < 1 || val > 9 || seen[val]) return false;
            seen[val] = true;
        }
    }
    return true;
}

int main() {
    const int r = 9, c = 9;
    int sol[r][c] = {
        {5,3,4,6,7,8,9,1,2},
        {6,7,2,1,9,5,3,4,8},
        {1,9,8,3,4,2,5,6,7},
        {8,5,9,7,6,1,4,2,3},
        {4,2,6,8,5,3,7,9,1},
        {7,1,3,9,2,4,8,5,6},
        {9,6,1,5,3,7,2,8,4},
        {2,8,7,4,1,9,6,3,5},
        {3,4,5,2,8,6,1,7,9}
    };

    cout << "Sudoku Pattern\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << sol[i][j] << "  ";
        }
        cout << endl;
    }

    // ROW CHECK
    cout << "\n1st=> Rows Check: \n";
    bool resR = rowCheck(sol, r, c);

    if (resR) {
        cout << "\n2nd=> Columns Check: \n";
        bool resC = colCheck(sol, r, c);

        if (resC) {
            cout << "\n3rd=> 3x3 Grid Check: \n";
            bool cubeFlag = true;
            for (int i = 0; i < r; i += 3) {
                for (int j = 0; j < c; j += 3) {
                    if (!cubeCheck(sol, i, j)) {
                        cubeFlag = false;
                        break;
                    }
                }
            }
            if (cubeFlag)
                cout << "\nRESULT:\nCongrats! This is correct." << endl;
            else
                cout << "\nRESULT:\nOops! Wrong but good try." << endl;
        } else {
            cout << "\nRESULT:\nOops! Wrong but good try." << endl;
        }
    } else {
        cout << "\nRESULT:\nOops! Wrong but good try." << endl;
    }

    return 0;
}
