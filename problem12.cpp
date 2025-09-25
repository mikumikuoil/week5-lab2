#include <iostream>
using namespace std;
int main() {
    cout<<"Enter length of the square:";
    int len;
    cin>>len;
    for (int i = 1; i <= len; i++) {
        for (int j = 1; j <= len; j++) {
            cout<<"#";
        }
        cout<<endl;
    }
}