#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void fillMatrix(int** arr, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            arr[i][j] = rand() % 101 - 50;
        }
    }
}

void printMatrix(int** arr, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}

void printArray(const int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int* sumByRow(int** arr, int rows, int cols) {
    int* rowSums = new int[rows];
    for (int i = 0; i < rows; i++) {
        rowSums[i] = 0;
        for (int j = 0; j < cols; j++) {
            rowSums[i] += arr[i][j];
        }
    }
    return rowSums;
}

int* sumByCol(int** arr, int rows, int cols) {
    int* colSums = new int[cols];
    for (int j = 0; j < cols; j++) {
        colSums[j] = 0;
        for (int i = 0; i < rows; i++) {
            colSums[j] += arr[i][j];
        }
    }
    return colSums;
}

int main() {
    srand(time(0));

    int rows, cols;
    cout << "Vuvedi broi redove: ";
    cin >> rows;
    cout << "Vuvedi broi koloni: ";
    cin >> cols;

    int** matrix = new int*[rows];
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
    }

    fillMatrix(matrix, rows, cols);

    cout << "Matrica:" << endl;
    printMatrix(matrix, rows, cols);

    int* rowSums = sumByRow(matrix, rows, cols);
    int* colSums = sumByCol(matrix, rows, cols);

    cout << "sumByRow => ";
    printArray(rowSums, rows);

    cout << "sumByCol => ";
    printArray(colSums, cols);

    delete[] rowSums;
    delete[] colSums;

    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}
