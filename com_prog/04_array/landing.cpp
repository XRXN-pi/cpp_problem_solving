#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n;
    cin >> n;

    string t[n];
    int c[n];
    for(int i=0 ; i<n ; i++){
        cin >> t[i] >> c[i];
    }

    string o;
    vector<string> o2;
    for(int i=0 ; i<o.size() ; i++){
        if(o[i]==" ") o2.push_back(substr(i+5,2));
    }



}