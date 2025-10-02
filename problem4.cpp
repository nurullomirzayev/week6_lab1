#include <iostream>
using namespace std;


void fun(double radius ) {
    cout<<"circumference is "<<2*3.14*radius;
    cout <<"area "<<2*3.14*radius*radius;
}
void fun(double height, double width ) {
    cout<<"area is "<<2*height*width;
    cout <<"perimetr "<<2*(width+height);

    int main(){
        double radius;
        cout<<"enter radius: ";
        cin>>radius;
        fun(radius);

        double height,width;
        cout<<"enter height and width: ";
        cin>>height>>width;
        fun(height,width);




    }
}