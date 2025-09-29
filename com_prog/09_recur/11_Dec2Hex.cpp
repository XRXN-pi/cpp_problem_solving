#include <iostream>
using namespace std;
string dec2hex(int d) {
    if (d == 0) return "";
    int r = d % 16;
    char c = (r < 10) ? ('0' + r) : ('A' + (r - 10));
    return dec2hex(d / 16) + c;
}


int main() {
    int d;
    while (cin >> d) {
        cout << d << " -> " << ((d==0)? "0" : dec2hex(d)) << endl;
    }
    return 0;
} 