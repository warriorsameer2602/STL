// Given N strings , print unique strings in lexiographical order 
// N <= 10^5
// |S| <=100000

#include<bits/stdc++.h>
using namespace std;
void printSet(set<string> s){
for(auto p:s){
    cout<<p<<endl;
}

}

int main(){
int N;
cin>>N;
set<string> s;
for(int i=0;i<N;i++)
{
string x;
cin>>x;
s.insert(x);
}
printSet(s);
}

