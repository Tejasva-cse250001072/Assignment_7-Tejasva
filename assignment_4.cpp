// "Write a program that populates an integer array, goes through it step by step, and searches for a given number entered by the user. If the number is found, it should print “found” and return the position of the number, otherwise, print “not found”.
# include <iostream>
# include <array>
# include <string>
using namespace std;
array<int,25> a= {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97};
string search(int n){
    for(int i=0; i<a.size();i++){
        if (a[i]==n) return "found, index="+to_string(i);
    }
    return "not found";
}
int main(){
    cout<<"enter the no. you want to search in the array: ";
    int n;
    cin>>n;
    cout<<search(n)<<endl;
}