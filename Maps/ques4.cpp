// #include <cmath>
// #include <cstdio>
// #include <vector>
// #include <iostream>
// #include <algorithm>
// using namespace std;


// int main() {
//     /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
//     int x=10;
    
//     int a[x];
//     for(int i =0;i<x;i++){
//         cin>>a[i];
//     cout<<a[i]<<" ";
//     }
// }
#include <iostream>
using namespace std;

int main() {
    int x = 10; // fixed size
    
    int a[x]; // This is OK because x is constant
    
    // Read input
    for(int i = 0; i < x; i++) {
        cin >> a[i];
    }
    
    // Print output (separate from input)
    for(int i = 0; i < x; i++) {
        cout << a[i] << " ";
    }
    
    return 0;
}