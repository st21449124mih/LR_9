#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(nullptr)));

    const int n = 10;
    int arr[n];

    for (int i = 0; i < n; i++) {
        int candidate;
        bool isDuplicate;
        do {
            isDuplicate = false;
            candidate = rand() % 101 - 50;
            for (int j = 0; j < i; j++) {
                if (arr[j] == candidate) {
                    isDuplicate = true;
                    break;
                }
            }
        } while (isDuplicate);
        arr[i] = candidate;
    }

    cout << "Generated array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int firstMax;
    int secondMax;

    if (arr[0] > arr[1]) {
        firstMax = arr[0];
        secondMax = arr[1];
    } else {
        firstMax = arr[1];
        secondMax = arr[0];
    }

    for (int i = 2; i < n; i++) {
        if (arr[i] > firstMax) {
            secondMax = firstMax;
            firstMax = arr[i];
        } else if (arr[i] > secondMax) {
            secondMax = arr[i];
        }
    }

    cout << "Second largest element: " << secondMax << endl;

    return 0;
}
