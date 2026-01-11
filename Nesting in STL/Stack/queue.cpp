#include<bits/stdc++.h>
using namespace std;

int main(){
queue<string> q;
q.push("abc");
q.push("klo");
q.push("sam");
q.push("ter");
q.push("vdo");

while(!q.empty()){
    cout<<q.front() << endl;
    q.pop();
}


}