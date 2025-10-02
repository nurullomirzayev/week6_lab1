#include <iostream>
using namespace std;
double acc(double v1,double v2,double t) {
    return (v2-v1)/t;
}
int main() {
    double v1,v2,t;
    cout<<"enter values of velociies and time: ";
    cin>>v1>>v2>>t;
    cout<<"acceleration is  "<<acc(v1,v2,t)<<endl;
    return 0;
}