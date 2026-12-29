#include <iostream>
using namespace std;

int main() {
    const int SIZE = 6;
    int arr[SIZE] = { 12, 4, 25, 1, 18, 9 };

    cout << "Початковий масив: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int minIndex = 0;
    int maxIndex = 0;

    for (int i = 1; i < SIZE; i++) {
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

    cout << "Перетворений масив: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
















#include <iostream>
using namespace std;

int main() {
    const int SIZE = 6;
    int arr[SIZE] = { 10, 20, 30, 40, 50, 60 };
    int* ptr = arr;

    cout << "Початковий масив: ";
    for (int i = 0; i < SIZE; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;

    for (int i = 0; i < SIZE - 1; i += 2) {
        int temp = *(ptr + i);
        *(ptr + i) = *(ptr + i + 1);
        *(ptr + i + 1) = temp;
    }

    cout << "Перетворений масив: ";
    for (int i = 0; i < SIZE; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;

    return 0;
}
