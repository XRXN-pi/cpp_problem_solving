//Write C++ program to reverse a string enter by user
#include <iostream>
#include <string>

using namespace std;

int main() {
    string a;
    cin >> a;

    for(int i=0;i<a.length();i++){
        cout << a[a.length()-i];
    }
    return 0;
}