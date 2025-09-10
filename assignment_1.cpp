// Write a program in C++ with a function called add to add two complex numbers and another function called subtract to subtract one complex number from another.
# include <iostream>
# include <string>
# include <complex>
using namespace std;
complex<float> add(complex<float> x,complex<float> y) {return x+y;}
complex<float> subtarct(complex<float> x,complex<float> y){return x-y;}
string repr(complex<float> x){
    string st=to_string(x.real());
    auto b=x.imag();
    if (b>0) st+='+'+to_string(b)+'i';
    else if (b<0) st+=to_string(b)+'i';
    return st;
}
int main(){
    complex<float> a(2,3);
    complex<float> b(2,5);
    auto sum=add(a,b);
    auto diff=subtarct(a,b);
    cout<<"sum is: "<<repr(sum)<<endl;
    cout<<"difference is: "<<repr(diff)<<endl;
    return 0;
}