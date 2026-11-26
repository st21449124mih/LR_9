#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(nullptr)));

    const int n = 12;
    int arr[n];

    cout << "Generated array: ";
    for (int i = 0; i < n; i++) {
        arr[i] = rand() % 11 - 5;
        cout << arr[i] << " ";
    }
    cout << endl;

    int zeroIndex = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            zeroIndex = i;
            break;
        }
    }

    if (zeroIndex != -1) {

        cout << "First zero element index (0-based): " << zeroIndex
             << ", position (1-based): " << (zeroIndex + 1) << endl;
    } else {
        cout << "The array contains no zero elements." << endl;
    }

    return 0;
}
