#include <iostream>
using namespace std;
int main() {
    cout<<"Enter the side length of the right triangle: ";
    int len;
    cin>>len;
    for(int i=1;i<=len;i++) {
        for(int j=1;j<=i;j++) {
            cout<<i;
        }
        cout<<endl;
    }
    if (len==0) {
        cout<<"The depth is 0";
    }
}