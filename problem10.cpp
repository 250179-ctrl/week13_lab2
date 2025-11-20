#include <iostream>
using namespace std;
int main() {
    int SIZE = 5;
    int arr[SIZE];
    cout << "Enter 5 integers: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }
    int* ptrs[SIZE];
    for (int i = 0; i < SIZE; i++) {
        ptrs[i] = &arr[i];
    }
    cout << "Array in reverse order: ";
    for (int i = SIZE - 1; i >= 0; i--) {
        cout << *(ptrs[i]) << " ";
    }
    cout << endl;
    return 0;
}