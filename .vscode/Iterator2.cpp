#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {2, 3, 5, 8, 9};

    // First method: using index-based access
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    // Second method: using iterator
    vector<int>::iterator it;  
    for (it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";  
    }
    cout << endl;

    // Third method: using range-based for loop
    for (int value : v) {
        cout << value << " ";
    }
    cout << endl;


    

    return 0;
}
