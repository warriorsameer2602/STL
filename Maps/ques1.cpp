
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int n;
    int arr[n];
    cin>>n;
    for(int i =0;i<=n;i++){

        arr[i] = i+1;
        cout<<arr[i]<<" ";
    }
    // for(int i =1;i<=n;i++){
    //     int xi,yi;
    //     cin>>xi>>yi;
    //     if(xi<0 && yi<0){
    //         D[i] = -xi - yi;
    //     }
    //     if(xi<0 && yi>0){
            
    //         D[i] = -xi + yi;
    //     }
        
    //     if(xi>0 && yi<0){
    //         D[i] = xi - yi;
    //     }
    //     else{
    //         D[i] = xi + yi;
    //     }
        
    // }



    // for(int i =1; i<=n;i++){
    //     cout<<D[i] << " ";
    // }
    
    
    return 0;
}
