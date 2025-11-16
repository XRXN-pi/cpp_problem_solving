#include<iostream>
#include<set>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int n;
    cin >> n;

    set<int> s;
    int d;
    while(cin >> d){
        if(!s.insert(d).second || d > n) {cout << "NO"; return 0;}
    }
    if(n == s.size()) cout << "YES";
    else cout << "NO";

}
