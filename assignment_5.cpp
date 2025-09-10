#include <iostream>
#include <vector>
#include <algorithm>
#include <random>

using namespace std;
int main(){
    cout<<"Enter the size of the random array: ";
    int n; cin>>n; cout<<'\n';
    // making the random array as well as printing it simultaneously
    vector<char> arr(n);
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distrib('A', 'Z');
    cout<<"The random array is:\n[";
    for (auto&i:arr){
        i=distrib(gen);
        cout<<i<<", ";
    }
    cout<<"\b\b]\n";
    sort(arr.begin(),arr.end());
    //print the sorted array
    cout<<"The sorted array is:\n[";
        for (const auto&i:arr){
        cout<<i<<", ";
    }
    cout<<"\b\b]\n";
    return 0;
}