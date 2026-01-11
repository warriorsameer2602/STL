#include<bits/stdc++.h>
using namespace std;

void printVec(vector<pair<int,int>> v){
    cout<<"size of vector is: "<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i].first<<" "<<v[i].second<<endl;
    }
}
int main(){
    vector<pair<int,int>> p;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        p.push_back({x,y});//p.push_back(make_pair(x,y));
    }
    printVec(p);


}