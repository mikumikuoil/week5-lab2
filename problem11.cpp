#include <iostream>
using namespace std;
int main() {
    int c=0,total=0,posc=0,negc=0;
    int newc;
    float avg=0.0;
   do {
        cout<<"Enter numbers (0 to stop): ";
        cin>>newc;
        if (newc>0) {
            posc++;
            c++;
            total+=newc;
        }
        else if (newc<0) {
            negc++;
            c++;
            total+=newc;
        }
    } while (newc!=0);
    avg=float(total)/float(c);
    cout<<"Average: "<<avg<<endl;
    cout<<"Total: "<<total<<endl;
    cout<<"The number of positives is "<<posc<<endl;
    cout<<"The number of negatives is "<<negc<<endl;
}