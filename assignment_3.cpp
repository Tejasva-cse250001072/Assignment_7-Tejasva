//Write a program that asks the user for an integer number and finds the sum of all natural numbers up to that number.
# include <iostream>
using namespace std;
int main(){
     int n;
     cout<<"enter the upper bound of natural sum"
     cin>> n;
     int sum= n*(n+1)/2;
     cout<<"\nsum of all natural no. leading upto(including the no. is: "<< sum <<endl;
     return 0;}
     //this is the least time complexity and fastest method