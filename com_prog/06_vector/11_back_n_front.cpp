#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n,a; cin>>n;
    vector<int> v;
    bool idk = true;
    while(cin>>a && a!=-1){
        if(idk){
            v.push_back(a);
        }else{
            v.insert(v.begin(),a);
        }
        idk = !idk;
    }

    cout << "[";
    for(int i=0 ; i<v.size() ; i++){
        cout << v.at(i);
        if(i<v.size()-1) cout << ", ";
    }
    cout << "]";


}