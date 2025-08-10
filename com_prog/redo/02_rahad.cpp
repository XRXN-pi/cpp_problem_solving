#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string a;
    cin >> a;

    int n = a.size();

    if(n==2){
        if(isdigit(a[0]) && isdigit(a[1])) {
            int b = stoi(a);
            if(b==1 || b==2 || (b>=20 && b<=40) || b==51 ||
            b==53 || b==55 || b==58) cout << "OK";
            else cout << "Error";
        }
        else cout << "Error";
    }else cout << "Error";


}