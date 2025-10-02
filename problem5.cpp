#include <iostream>
using namespace std;
void swapnum( int &num1, int&num2) {
    num1=num1+num2;
    num2=num1-num2;
    num1=num1-num2;
}
int main() {
    int num1=10,num2=20;
    cout<<"before swap; num1= "<<num1;
    cout<<"before swap; num2= "<<num2;
    swapnum(num1,num2);
    cout<<"after swap; num1= "<<num1;
    cout<<"after swap; num2= "<<num2;
    return 0;
}