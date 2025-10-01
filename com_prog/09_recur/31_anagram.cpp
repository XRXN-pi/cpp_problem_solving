#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

void permute(string &s, int l, int r) {
    if (l == r) {
        cout << s << " ";  // print when fixed all positions
        return;
    }

    for (int i = l; i <= r; i++) {
        swap(s[l], s[i]);              // fix char at position l
        permute(s, l+1, r);            // recur for rest
        swap(s[l], s[i]);              // backtrack
    }
}

int main() {
    string s;
    while (cin >> s) {
        sort(s.begin(), s.end());   // ensures output is ordered
        permute(s, 0, s.size()-1);
        cout << endl;
    }
    return 0;
}
