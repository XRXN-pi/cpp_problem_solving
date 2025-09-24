#include<iostream>
#include<cmath>
#include<vector>

using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> v;
    v.push_back(n);
    while(n!=1){
        if(n%2==0)
            n /= 2;
        else
            n = 3*n+1;
        v.push_back(n);
    }

    if(v.size()>15){
        vector<int>::iterator itr = v.end()-15;
        while(itr!=v.end()){
            cout << *itr;
            if(itr == v.end()-1) break;
            cout << "->";
            itr++;
        }
    }else{
        vector<int>::iterator itr = v.begin();
        while(itr!=v.end()){
            cout << *itr;
            if(itr == v.end()-1)  break;
            cout << "->";
            itr++;
        }
    }

}