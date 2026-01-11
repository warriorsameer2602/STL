#include<bits/stdc++.h>
using namespace std;

void printVec(vector<int> v){
    cout<<"size of vector is: "<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
int main(){
    vector<int> v;
    v.push_back(7);
    v.push_back(6);

    vector<int> v2= v;//Copying one one vector in another has time complexity O(N);
v2.push_back(5);
printVec(v2);

}