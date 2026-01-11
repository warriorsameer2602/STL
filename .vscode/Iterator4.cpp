#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<pair<int,int>> v={{1,2},{3,8},{9,6},{4,0}};
    
    for(auto value : v){//for(auto value:v) and in this case we remove line 6.See iterator4.cpp
        cout<<value.first<<" "<<value.second<<endl;
    }
    

}