#include<iostream>
#include<unordered_set>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);

    int n,tmp;
    cin >> n;

    int check = n;
    
    unordered_set<int> s;
    bool found = false;
    while(n--){
        cin >> tmp;
        if(tmp<1 || tmp>check) found = true;
        s.insert(tmp);
    }

    if(s.size()==check && !found) cout << "YES\n";
    else cout << "NO\n";

}