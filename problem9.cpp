#include <iostream>
using namespace std;
int sum(int a, int b) {
    return a+b;
}
int substract(int a, int b) {
    return a-b;
}
int product(int a, int b) {
    return a*b;
}
float division(int a, int b) {
    if (b==0) {
        cout<<"division by zero is not allowed"<<endl;
        return 0;
    }
    return (float)a/b;
}
int main() {
    int x,y;
    cout<<"enter two numbers:   "<<endl;
    cin>>x>>y;
    cout<<"sum is "<<sum(x,y);
    cout<<"product is "<<product(x,y);
    cout<<"division is "<< division (x,y);
    return 0;

}