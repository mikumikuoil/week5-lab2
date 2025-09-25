#include <iostream>
using namespace std;
int main() {
    float mile=1.609;
    int i=1;
    cout<<"|| Miles | Kilometers ||"<<endl;
    while(i<=10) {
        cout<<"|| "<<i<<" | "<<i*mile<<" ||"<<endl;
        i++;
    }
}