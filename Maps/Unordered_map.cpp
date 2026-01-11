#include<bits/stdc++.h>
using namespace std;
void print_Unordered_map(unordered_map<int,string> m){
cout<<"Size of Unordered map is: "<<m.size()<<endl;
for(auto & pr:m){
    cout<<pr.first<<" "<<pr.second<<endl;
}
cout<<endl;

}


int main(){
//Almost everything is similar to Ordered map in Unordered map and those which is different is shown below:
//Differences in Unordered map as compared to that of  Ordered map:
// 1. Inbuilt implementation:It uses Hash table i.e. for every key, it create hash for it.

// 2. Time complexity: Due to use of Hash table Time complexity for insertion and acces the key is decreases to O(1) from that  of O(log(n)).

// 3. Valid keys datatype.

unordered_map<int,string> m;
m[1]="abc"; // O(1)
m[5]="def";
m[3]="acd";
m[6]="a";
m[7]="cde";
print_Unordered_map(m);
auto it=m.find(7); // O(log 1);
if(it != m.find(7)){ 
    m.erase(it); //O(log 1)
}






}