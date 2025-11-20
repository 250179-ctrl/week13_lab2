#include <iostream>
using namespace std;
double average(double* ptrs[], int size) {
    double sum = 0;
    double avg = 0;
    for(int i = 0; i < size; i++) {
        sum += *ptrs[i];
    }
    avg = sum / size;
    return avg;
}
int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;
    double arr[size];
    cout<<"Enter array elements: ";
    for(int i=0;i<size;i++){
        cin >> arr[i];
    }
    double * ptrs[size];
    for(int i=0;i<size;i++){
        ptrs[i] = &arr[i];
    }
    double (*fp)(double*[], int) = average;
    cout << fp(ptrs, size) << endl;
    return 0;
}
