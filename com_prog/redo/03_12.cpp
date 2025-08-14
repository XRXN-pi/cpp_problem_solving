#include<iostream>
#include<cmath>

using namespace std;

int main(){
    double a,l=0;
    cin >> a;

    double u = a;


    double x;

    x = (l+u)/2;

    while(abs(a-x*x) >= pow(10,-10)*max(a,x*x)){
        if(x*x > a) u = x;
        if(x*x < a) l = x;
        x = (l+u)/2;
    }

    cout << x;

    
    


}