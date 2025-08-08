#include<iostream>

using namespace std;

int main(){
    int a,b,c,d,e;
    cin >> a >> b >> c >> d >> e;

    int t;
    if(a>b){
        t = a;
        a = b;
        b = t;
    }
    if(c>d){
        t = c;
        c = d;
        d = t;
    }
    if(a>c){
        t = b;
        b = d;
        d = t;
        c = a;
    }

    a = e;
    if(a>b){
        t = a;
        a = b;
        b = t;
    }
    if(c>a){
        t = b;
        b = d;
        d = t;
        a = c;
    }
    if(a>d){
        cout << d;
    }else cout << a;
}