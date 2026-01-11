#include<bits/stdc++.h>
using namespace std;
void printVec(vector<int> v) {
    cout << "size is: " << v.size() << endl;
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;  // Add newline to properly format output
}



int main(){
    // vector<int> v; <== This represent the vector
    vector<vector<int>> v;// This represent the vector of vector

    int N;
    cin>>N;
    for(int i=0;i<N;i++){
        int n;
        cin>>n;
        vector<int> temp;
        for(int j=0;j<n;j++){
            int x;
            cin>>x;
            temp.push_back(x);//Inserting "n" elements inside the vector "temp"
        }
        v.push_back(temp);//Here as temp is a vector so we push it inside the vector v
    }

    for(int i=0;i<v.size();i++){
        printVec(v[i]);
    }
    cout<<endl;


}

//<----- 2nd Approach without using Temp vector----->


#include<bits/stdc++.h>
using namespace std;

void printVec(vector<int> v){
    cout<<"size is: "<<v.size()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";

    }
    cout<<endl;
}

int main(){
    int N;
    cin>>N;
    vector<vector<int>> v;//Declartion of vectot of vectors
    for(int i=0;i<N;i++){
        int n;
        cin>>n;
        v.push_back(vector<int> ());// Here, we push a zero vector(vector<int>()) inside the vector v.
        //So, now its not empty.
        for(int j=0;j<n;j++){
            int x;
            cin>>x;
            v[i].push_back(x);
        }
    }


    for(int i=0;i<v.size;i++){
        printVec(v[i]);
    }
    //Here, also v[0][1] <== 1st element of  that vector which is at 0th index.
}

















