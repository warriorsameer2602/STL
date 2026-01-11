#include <bits/stdc++.h>
using namespace std;

int main() {
vector<pair<int,int>> v={{1,2},{3,8},{9,6},{4,0}};
vector<pair<int,int>>::iterator it;

for(pair<int,int> value : v){//for(auto value:v) and in this case we remove line 6.See iterator4.cpp
    cout<<value.first<<" "<<value.second<<endl;
}

//<-----Auto Keyword----->

//vector<int>::iterator it; <== No use of this in auto keyword
    // for (it = v.begin(); it != v.end(); it++) {
    //     cout << *it << " ";  
    // }

    //Using "auto" keyword approach
    //int ->auto;
//vector<int> -> auto;
// vector<pair<int,int>> ->auto;




}
