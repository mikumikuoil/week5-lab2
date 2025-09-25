#include <iostream>
using namespace std;
int main() {
    cout<<"Enter N: ";
    int n;
    int i=1;
    float total=0.0;
    int one=1;
    cin>>n;
    do {
        if (i==n) {
            cout<<1<<"/"<<i<<endl;
        }
        else {
        cout<<1<<"/"<<i<<" + ";
        total=float(total)+float(one)/float(i);
        }
    i++;
    } while (i<=n);
    cout<<"The sum is "<<total;
}