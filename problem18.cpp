#include <iostream>
#include <string>
using namespace std;
int main() {
    string bin;
    cout << "Enter the binary number: ";
    cin >> bin;
    int decimal = 0;
    for (int i = 0; i < bin.length(); i++) {
        decimal = decimal * 2;
        decimal += (bin[i]-'0');
    }
    cout<<"The decimal number is "<<decimal;
}
