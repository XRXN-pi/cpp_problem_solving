#include<iostream>
#include<string>

using namespace std;

int main(){
    string a;
    cin >> a;

    string order = "0123456789";

    for(int i=0 ; i<a.size() ; i++){
        if(isdigit(a[i]) && 
        order.find(a[i])==string::npos) cout << a[i] << ",";
    }

}