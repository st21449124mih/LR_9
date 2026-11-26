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
            candidate = rand() % 51 - 20;
            for (int j = 0; j < i; j++) {
                if (arr[j] == candidate) {
                    isDuplicate = true;
                    break;
                }
            }
        } while (isDuplicate);
        arr[i] = candidate;
    }

    cout << "Initial array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int minIndex = 0;
    int maxIndex = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }

    int temp = arr[minIndex];
    arr[minIndex] = arr[maxIndex];
    arr[maxIndex] = temp;

    cout << "Result array:  ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
