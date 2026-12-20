#include <iostream>
#include <cmath>

using namespace std;

int findLastAverageIndex(const double* arr, int n) {
    if (n <= 1) {
        return 1;
    }

    int lastIndex = 1;

    for (int i = 0; i < n; i++) {
        double avg;
        if (i == 0) {
            avg = arr[1];
        } else if (i == n - 1) {
            avg = arr[n - 2];
        } else {
            avg = (arr[i - 1] + arr[i + 1]) / 2.0;
        }

        if (fabs(arr[i] - avg) < 0.00001) {
            lastIndex = i;
        }
    }

    return lastIndex;
}

int main() {
    int n;
    cout << "Vuvedi razmer na masiva: ";
    cin >> n;

    double* arr = new double[n];
    cout << "Vuvedi " << n << " drobni chisla: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Indeks: " << findLastAverageIndex(arr, n) << endl;

    delete[] arr;

    return 0;
}
