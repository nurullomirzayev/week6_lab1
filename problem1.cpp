#include<iostream>
using namespace std;
int product(int a, int b) {
    return a * b;
}
int main() {
    int a,b;
    cout<<"enter first number ";
    cin>>a;
    cout<<"enter second number ";
    cin>>b;
    cout<<"product is "<<product(a,b)<<endl;
    return 0;
}