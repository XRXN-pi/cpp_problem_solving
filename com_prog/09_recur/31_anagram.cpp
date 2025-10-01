#include <iostream>
#include <string>
#include <algorithm>
#include<set>
using namespace std;

void permute(string &s, int l, int r ,set<string> &res) {
    if (l == r) {
        res.insert(s);
        return;
    }

    for (int i = l; i <= r; i++) {
        swap(s[l], s[i]);              // fix char at position l
        permute(s, l+1, r,res);            // recur for rest
        swap(s[l], s[i]);              // backtrack
    }
}

int main() {
    string s;
    set<string> res;
    cin >> s;
    permute(s,0,s.size()-1,res);
    for(auto &e : res)
        cout << e << " ";
    return 0;
}
