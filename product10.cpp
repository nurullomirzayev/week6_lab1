#include <iostream>
using namespace std;
int getTriangularNumber(int n) {
    return n*(n+1)/2;
}
int main() {
    const int Total=75;
    cout<<"the fist 75 triangular numbers are:\n";
    for(int i=1;i<=Total;i++) {
        cout<<getTriangularNumber(i)<<"\t";
        if (i%5==0)
            cout<<endl;

    }return 0;
}
