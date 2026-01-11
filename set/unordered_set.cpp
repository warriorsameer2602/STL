//Given N stirings and Q queries. In each query you are given a string print yes if 
//string is present else print no.

// N <= 10^6
// |S| <= 100
// Q <= 10^6






#include<bits/stdc++.h>
using namespace std;
// Same like in unordered map , In Unordered set we cannot put complex data structures like pair,vectors, map inside it. We can only put basic data types like string,int, float ,double etc inside it  because their hash function is not inside their library.


int main(){
unordered_set<string> s; // Here we use unordered set because order does not matter and also time comlpexity for unordered set is less than that of ordered set. 
int N;
cin>>N;
for(int i=0;i<N;i++){
string str;
cin>> str;
s.insert(str); // O(1);
}

int q;
cin>>q;
while(q--){
string x;
cin>>x;
// auto it= s.find(x);
// if(it != s.end()){
// cout<<"Yes"<<endl;
// }
// else{

//     cout<<"No"<<endl;
// }




if(s.find(x) == s.end()){// Here s.find(x) is of O(1) for Unordered set.
cout<<"no \n";
}
else{
    cout<<"yes \n";
}

}

}