#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Factors of " << n << " are: ";
    for (int i = 2; i <= n;) {
        if (n % i == 0) {
            n=n/i;
            cout << i << " ";
        } else
        {i++;}
    }
    cout << endl;
    return 0;
}
