#include<bits/stdc++.h>
using namespace std;

int main(){
    map<int,string> m;
    m[0]="abc";//O(log(n)) where n is the size of map.
    m[2]="dfg";
    m[3]="kde";
    m.insert({1,"wxz"});//2nd way of pushing element in a map.
    map<int,string>::iterator it;
    for(  it=m.begin();it!=m.end();it++){
        cout<<(*it).first<<" "<<(*it).second<<endl;
    }
//<----2nd Approach---->

// map<int,string> m;
//   m[0]="abc";
//   m[2]="dfg";
//   m[3]="kde";
//   m.insert({1,"wxz"});
// for(auto & value:m){//& value so that any change can be shown everywhere.
//     cout<<value.first<<" "<<value.second<<endl;
//     }
// 
// 
}