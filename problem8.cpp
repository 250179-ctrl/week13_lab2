#include <iostream>
using namespace std;
int isEven(int x) {
    if (x % 2 == 0) {
        return 1;
    }
    else {
        return 0;
    }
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
    int(*fp)(int)=isEven;
    int count=0;
    for(int i=0;i<size;i++) {
        if (fp(arr[i])) {
            count++;
        }
    }
    cout<<count;
    return 0;

}
