#include <iostream>

using namespace std;

bool removeValue(int*& arr, int& size, int n) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == n) {
            count++;
        }
    }

    if (count == 0) {
        return false;
    }

    int newSize = size - count;
    int* newArr = new int[newSize];

    int k = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] != n) {
            newArr[k++] = arr[i];
        }
    }

    delete[] arr;
    arr = newArr;
    size = newSize;

    return true;
}

void printArray(const int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int size;
    cout << "Vuvedi razmer na masiva: ";
    cin >> size;

    int* arr = new int[size];
    cout << "Vuvedi " << size << " celi chisla: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int n;
    cout << "Vuvedi chisloto za premahvane: ";
    cin >> n;

    cout << "Ima premahnati elementi: " << boolalpha << removeValue(arr, size, n) << endl;
    cout << "Masivut sled promqnata: ";
    printArray(arr, size);

    delete[] arr;

    return 0;
}
