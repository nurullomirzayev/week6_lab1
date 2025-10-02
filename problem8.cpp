#include <iostream>
using namespace std;
int maxOfThree(int a,int b,int c) {
    int maxVal=a;
    if (b>maxVal) maxVal=b;
    if (c>maxVal) maxVal=c;
    return maxVal;
}
int minOfThree(int a,int b,int c) {
    int minVal=a;
    if (b>minVal) minVal=b;
    if (c>minVal) minVal=c;
    return minVal;
}
int main() {
    int x,y,z;
    cout<<"enter three numbers:   "<<endl;
    cin>>x>>y>>z;
    cout<<"maximum number is "<<maxOfThree(x,y,z)<<endl;
    cout<<"minimum number is "<<minOfThree(x,y,z);
    return 0;
}