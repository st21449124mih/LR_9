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
        arr[i] = rand() % 101 - 20;
        cout << arr[i] << " ";
    }
    cout << endl;

    int a;
    cout << "Enter A: ";
    cin >> a;

    int countGreater = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > a) {
            countGreater++;
        }
    }

    cout << "Count of elements greater than " << a << ": " << countGreater << endl;

    return 0;
}
