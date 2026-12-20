#include <iostream>

using namespace std;

int* createArray(int size) {
    return new int[size];
}

void initArray(int* arr, int size) {
    cout << "Vuvedi " << size << " celi chisla: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

int* createInitArray(int size) {
    int* arr = createArray(size);
    initArray(arr, size);
    return arr;
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void freeArray(int* arr) {
    delete[] arr;
}

int main() {
    int size;
    cout << "Vuvedi razmer na purviq masiv: ";
    cin >> size;

    int* arr = createInitArray(size);

    cout << "Purvi masiv: ";
    printArray(arr, size);

    freeArray(arr);

    cout << "Vuvedi razmer na vtoriq masiv: ";
    cin >> size;

    arr = createInitArray(size);

    cout << "Vtori masiv: ";
    printArray(arr, size);

    freeArray(arr);

    return 0;
}
