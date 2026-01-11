#include<bits/stdc++.h>
using namespace std;

int main(){
int n,m;
cin>>n>>m;
int a[n][n];
a[1][3]=a[3][1]=1;
a[1][5]=a[5][1]=1;
a[3][5]=a[5][3]=1;
a[3][4]=a[4][3]=1;
a[3][6]=a[6][3]=1;
a[3][2]=a[2][3]=1;
a[2][6]=a[6][2]=1;
a[4][6]=a[6][2]=1;
a[5][6]=a[6][5]=1;

for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<a[i][j]<<" ";
    }
    cout<<endl;
}

}