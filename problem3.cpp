#include <iostream>
using namespace std;
void fun(double radius ) {
    cout<<"circumference is "<<2*3.14*radius;
    cout <<"area "<<2*3.14*radius*radius;
}
int main() {
    double radius;
    cout<<"enter radius: ";
    cin>>radius;
    fun(radius);
    return 0;

}