#include <iostream>
#include <unistd.h>
using namespace std;
int main() {
    cout<<"Enter the number of seconds: ";
    int sec;
    cin>>sec;
    while(sec!=0) {
        sleep(1);
        sec=sec-1;
        if(sec==0) {
            cout<<"Stopped"<<endl;
            break;
        }
        cout<<sec<<" seconds remaining"<<endl;
    }
}