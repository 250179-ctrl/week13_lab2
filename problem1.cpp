#include <iostream>
using namespace std;
int add(int a,int b) {
    return a+b;
}
int main() {
    int x, y;
    cout<<"Enter two integer: ";
    cin>>x>>y;
    int (*fp)(int,int)=add;
    cout<<fp(x,y);
    return 0;
}