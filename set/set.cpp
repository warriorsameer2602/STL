#include<bits/stdc++.h>
using namespace std;

void printSet(set<string> s){
for(auto pr:s){
    cout<<pr<<endl;
}

// <------2nd approach------->


// for(auto it= s.begin();it!= s.end();it++){
// cout<<*it<<endl;
// }



}

int main(){
set<string> s; // Note:- In set unique values are stored like map and in ascending order.
s.insert("abc"); // O(log(n));
s.insert("dfg");
s.insert("lkm");
s.insert("tjk");
printSet(s);
 auto it = s.find("abc"); // O(log(n))
 if( it != s.end()){// As we know if the value of it does not exist in that case it value is going to s.end() i.e it takes last value.
cout<<"Value exist , and it is: "<<*it<<endl;
}

if(it != s.end()){
s.erase(it); // Erasing if that value exist. and their is another  approach also i.e ,  s.erase("abc");
}
printSet(s);



}