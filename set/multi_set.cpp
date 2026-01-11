#include<bits/stdc++.h>
using namespace std;
//Multiset internally uses red black tree.
//Unlike set, we can insert same values multiple times and that also at diiferent diffeeent index.
void printMulti_set(multiset<string> s){
    for(auto o: s){
        cout<<o<<endl;
    }
    

}



int main(){
    multiset<string> s;
    s.insert("abc"); //O(log(n));
    s.insert("dfg");
    s.insert("abc");
    s.insert("jik");
printMulti_set(s);
auto it= s.find("abc");// O(log(n));
if(it != s.end()){//Here we are going to delete that abc which is at iterator it.Means we can delete only one string if multiple same strings are presnt.and that deleted string is the first index string.
    s.erase(it);
}
printMulti_set(s);

s.erase("abc");// By this we can delete all string which has same word multiple times in ones.

}