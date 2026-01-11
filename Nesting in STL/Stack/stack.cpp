#include<bits/stdc++.h>
using namespace std;

//ST
int main(){
stack<int> s;
s.push(2);
s.push(4);
s.push(5);
s.push(9);
s.push(1);

while(!s.empty()){ // means s.empty()!= null is true ==> stack is not Empty.
cout<<s.top() << endl;
s.pop();

}


}