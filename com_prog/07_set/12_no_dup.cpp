#include<iostream>
#include<set>
#include<iterator>

using namespace std;

int main(){
    int n,count=1;
    set<int> s;
    while(cin>>n){
        auto it = s.find(n);
        if(it != s.end()){
            cout <<  count;
            return 0;
        }else{
            s.insert(n);
            count++;
        }
    }
    cout << -1;
}