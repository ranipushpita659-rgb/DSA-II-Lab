
#include <iostream>
using namespace std;

void searchElement(int matrix[][3], int rows, int col, int x) {

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < col; j++) {

            if (matrix[i][j] == x) {

                cout << "Found (" << i << "," << j << ")" << endl;
                return;
            }
        }
    }
    cout << "Element not found" << endl;
}

int main() {
    int matrix[3][3] = { {1, 2, 3}, {4, 5, 6}, {7, 8, 9} };
    int x = 5;
    searchElement(matrix, 3, 3, x);

    return 0;
}
