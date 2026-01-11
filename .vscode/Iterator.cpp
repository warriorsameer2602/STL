#include<bits/stdc++.h>
using namespace std;
int main(){
    // vector<int> v={2,5,8,9,1};
    // vector<int>::iterator it;
    // for(it=v.begin();it!=v.end();++it){
    //     cout<<*(it)<<" ";
    // }

        //<-----Iterator for vector pair----->
    
        vector<pair<int,int>> v_p={{1,2},{3,4},{5,6}};
        vector<pair<int,int>> :: iterator it;
        for(it = v_p.begin() ; it!=v_p.end() ; it++){
            cout<<(*it).first<<" "<<(*it).second<<endl;
        }

        for(it=v_p.begin();it!=v_p.end();it++){
            cout<<(it ->first)<<" "<< (it ->second)<<endl;

        }

        //(*it).first <=> (it->first)



}