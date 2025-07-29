#include<iostream>
#include<string>

using namespace std;

int main(){
    int n;cin >>n;cin.ignore();
    string a; getline(cin,a);

    for(int i=0;i<a.length();i++){
        if(a[i]>='a'&&a[i]<='z') {
            a[i] -= n;
            if(a[i]<'a'||) a[i] += 26;
        }else if (a[i]>='A'&&a[i]<='Z'){
            a[i] -= n;
            if(a[i]<'A') a[i] += 26;
        }
        cout << a[i];
    }

}