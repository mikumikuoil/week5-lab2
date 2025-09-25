#include <iostream>
using namespace std;
int main() {
    int n = 0;
    int value = 1;
    while (value * 2 < 30000) {
        value *= 2;
        n++;
    }
    cout << "Largest n: " << n << endl;
    cout << "2^n = " << value << endl;
    return 0;
}
