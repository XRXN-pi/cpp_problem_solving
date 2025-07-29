#include<iostream>
#include<iomanip>

using namespace std;

int main(){
    long n; cin >> n;
    double m;

    if(n>0&&n<=150000) m = 0;
    else if(n>=150001&&n<=300000) m = n*0.05;
    else if(n>=300001&&n<=500000) m = n*0.1;
    else if(n>=500001&&n<=1000000) m = n*0.15;
    else if(n>=1000001&&n<=2000000) m = n*0.2;
    else if(n>=2000001&&n<=4000000) m = n*0.25;
    else m = n*0.3;

    cout << fixed << setprecision(0) << m;

}