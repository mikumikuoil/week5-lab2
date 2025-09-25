#include <iostream>
using namespace std;
int main() {
    int year=1;
    float rent=1000;
    float rentinc=1.03;
    float yearm=12;
    float totalfive;
    cout<<"Total rent for Year 1 is "<<rent*yearm<<endl;
    totalfive=rent*yearm;
    do {
        rent=rent*rentinc;
        year++;
        cout<<"Total rent for Year "<<year<<" is "<<rent*yearm<<endl;
        totalfive+=rent*yearm;
    } while (year<=5);
    cout<<"The rent in five years is "<<rent<<endl;
    cout<<"Total rent for 5 years is "<<totalfive<<endl;
}