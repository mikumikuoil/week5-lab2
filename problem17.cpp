#include <iostream>
#include <string>
using namespace std;
int main() {
    cout<<"Enter a number: ";
    string s;
    int i=0;
    cin>>s;
    int total=0;
    int len=s.length();
    do {
        total+=s[i]-'0';
        i++;
    } while (i<len);
    cout<<"The sum of digits is "<<total<<endl;
}