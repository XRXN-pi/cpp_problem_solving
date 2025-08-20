#include<iostream>

using namespace std;

int main(){
    string a;
    cin >> a;

    int n = a.length();

    if(n==10){
        if(a[0]=='0'){
            if(a[1]=='6' || a[1]=='8' || a[1]=='9') cout << "Mobile number";
            else cout << "Not a mobile number";
        }else cout << "Not a mobile number";
    }else cout << "Not a mobile number";

}