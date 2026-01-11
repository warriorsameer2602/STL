#include<bits/stdc++.h>
using namespace std;

void printVec(vector<string> v){
    cout<<"size of vector is: "<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
int main(){
vector<string> p;
int n;
cin>>n;
for(int i=0;i<n;i++){
    string s;
    cin>>s;
    p.push_back(s);

}
printVec(p);



}