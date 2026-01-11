#include<bits/stdc++.h>
using namespace std;
int main(){
    // pair<int,string> p;//Declaration of pair
    // //p=make_pair(2,"abc");
    // p={2,"abcd"};
    // pair<int,string> p1=p;
    // p1.first=3;
    // cout<<p1.first<<" "<<p1.second<<endl;
    // cout<<p.first<<" "<<p.second<<endl;

     pair<int,int> p_array[3];// This is  array of pairs
    for(int i=0;i<3;i++){
        cin>>p_array[i].first>>p_array[i].second;
    }
    cout<<"array of pair is: "<<endl;
    for(int i=0;i<3;i++){
        cout<<p_array[i].first<<" "<<p_array[i].second<<endl;
    }




}