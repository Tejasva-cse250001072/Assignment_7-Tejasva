// Write a program in C++ to create a function called join that joins two smaller arrays and creates a larger one. The two small arrays should be passed as parameters in the function, and the larger array should be returned.
#include <iostream>
#include <vector>
using namespace std;
vector<int> join(vector<int> a,vector<int> b){
    vector<int> joined=a;
    joined.insert(joined.end(),b.begin(),b.end());
    return joined;
}
void arrp(vector<int> arr){
    cout<<'[';
    for (const auto&i:arr){
        cout<<i<<", ";
    }
    cout<<"\b\b]\n";

}
int main(){
    vector<int> arr1={2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41};
    vector<int> arr2={47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97};
    //printing of arrays
    cout<<"arr1 is:\n";
    arrp(arr1);
    cout<<"arr2 is:\n";
    arrp(arr2);

    //joining
    vector<int> joined=join(arr1,arr2);
    cout<<"The joined array is:\n";
    arrp(joined);
    return 0;

}