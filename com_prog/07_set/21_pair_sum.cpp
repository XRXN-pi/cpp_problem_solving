#include<iostream>
#include<set>

using namespace std;

int main(){
    int k,n;
    cin>>k;
    set<int> s;
    while(cin >> n)
        s.insert(n);

    int count=0;
    for(auto it=s.begin(); it!=s.end() ;){
        auto i = s.find(k-(*it));
        if(i != s.end() && i != it){
            count++;
            s.erase(i);
        }
        it = s.erase(it);
    }

    cout << count;
}