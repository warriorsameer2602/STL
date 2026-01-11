#include<bits/stdc++.h>
using namespace std;

void printVec(vector<int> v){
    cout<<"size of vector is: "<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
int main(){
    vector<int> v;//Declaration of vector like for array: int a[5];
    // vector<double> p;
    // vector<pair<int,int>> q;//This is vector of pair
int n;
cin>>n;
for(int i=0;i<n;i++){
    int x;
    cin>>x;
    printVec(v);
    cout<<endl;
v.push_back(x);// This push_back() is used to store value in vector and its time complxeity is O(1); 
}
printVec(v);

//v.push_back(7);
//v.push_back(6);
//printVec();
// v.pop_back();// used to remove last element
//printVec();

// Output:
// size 2:
// 7 6
// size: 1
// 7

//We an also copy one vector in another.









}