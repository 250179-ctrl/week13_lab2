#include <iostream>
using namespace std;

int maxValue(int* ptrs[], int size) {
    int max = *ptrs[0];
    for(int i=1;i<size;i++) {
        if(*ptrs[i] > max) {
            max = *ptrs[i];
        }
    }
    return max;
}
int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;
    int arr[size];
    cout<<"Enter array elements: ";
    for(int i=0;i<size;i++){
        cin >> arr[i];
    }
    int* ptrs[size];
    for(int i=0;i<size;i++){
        ptrs[i] = &arr[i];
    }
    int (*fp)(int*[], int) = maxValue;
    cout <<fp(ptrs, size) << endl;
    return 0;
}
