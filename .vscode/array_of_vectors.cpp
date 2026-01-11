#include <bits/stdc++.h>
using namespace std;

void printVec(vector<int> v) {
    cout << "size is: " << v.size() << endl;
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;  // Add newline to properly format output
}

int main() {
    int N;
    cin >> N;
    
    vector<int> v[N];//vector<vector<int>> v(N); // Correct declaration of array of vectors
    
    for (int i = 0; i < N; i++) {
        int n; // No. of elements in a vector for each i
        cin >> n;
        for (int j = 0; j < n; j++) {
            int x;
            cin >> x;
            v[i].push_back(x); // Pushing elements into respective vector
        }
    }
    
    for (int i = 0; i < N; i++) {
        printVec(v[i]); // Traversing each vector
    }

    //->Here v[0][0] means we are talking about oth element of 0th vector 

//->Similarly v[0][1] means we are talking about 1st element of 0th vector
 
//->Means in aaray of vectors, we can relate it with 2d array but in 2d array boths rows and columns have fixed size
//but in this we have fixed rows but have variable column because we know vectors have dynamically memory allocation 
//and due to which they can change thier size accordingly
    return 0;
}
