#include <iostream>

using namespace std;

int* findFirst(int* arr, int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return &arr[i];
        }
    }
    return NULL;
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

    int target;
    cout << "Vuvedi tursenoto chislo: ";
    cin >> target;

    int* result = findFirst(arr, size, target);

    if (result != NULL) {
        cout << "Namereno na adres: " << result << endl;
        cout << "Stoinost: " << *result << endl;
        cout << "Indeks: " << result - arr << endl;
    } else {
        cout << "NULL" << endl;
    }

    delete[] arr;

    return 0;
}
