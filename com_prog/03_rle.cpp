#include<iostream>

using namespace std;

int main(){
    string a; cin >> a;

    int n=1;
    for(int i=1; i<=a.size() ; i++){
        if(a[i]==a[i-1]) n += 1;
        else {
            cout << a[i-1] << " " << n << " ";
            n = 1;
        }
    }


}