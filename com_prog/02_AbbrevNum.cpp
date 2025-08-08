#include<iostream>
#include<cmath>

using namespace std;

int main(){
    double n;
    cin >> n;

    if(n>999){
        if(n>=1000 && n<1000000){
            if(n>=1000 && n<=9999){
                n /= 1e3;
                cout << round(n*10)/10.0 << "K";
            }else cout << round(n/1e3) << "K";
        }else if(n>=1e6 && n<=1e9){
            if(n>=1e6 && n<1e7){
                n /= 1e6;
                cout << round(n*10)/10.0 << "M";
            }else cout << round(n/1e6) << "M"; 
        }else {
            if(n>=1e9 && n<1e10){
                n /= 1e9;
                cout << round(n*10)/10.0 << "B";
            }else cout << round(n/1e9) << "B";
        }
    }else cout << n;



}