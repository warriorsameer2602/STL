#include<bits/stdc++.h>
using namespace std;
void printMap(map<int,string> m){
    cout<<"size is: "<<m.size()<<endl;
for(auto &value:m){
    cout<<value.first<<" "<<value.second<<endl;
}//Time complexity = O(N)*O(log(n))=0(N*log(n));
cout<<endl;


}

int main(){
    map<int,string> m;
    m[0]="abc";
    m[2]="dfg";
    m[3]="kde";
    m[6]="jim";
    m[7]="qt";
    m.insert({1,"wxz"});
    printMap(m);
    auto it=m.find(3);//It is used to find value of map at index n and its time complexity is also O(log(n));
    if(it==m.end()){
        cout<<"NO VALUE"<<endl;
    }
    else{
        cout<<"PRESENT AND IT IS: "<<(*it).first<<" "<<(*it).second<<endl;
    }
 m.erase(3);//It is used for erasing the nth index of  a map, opposite of m.find(index);
 cout<<"After erasing: "<<endl;
printMap(m);

}