#include <iostream>
using namespace std;
bool greaterThan10(int x) {
    return x > 10;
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
    bool(*fp)(int)=greaterThan10;
    int count=0;
    for(int i=0;i<size;i++) {
        if (fp(arr[i])) {
            count++;
        }
    }
    cout << count;
    return 0;
}
