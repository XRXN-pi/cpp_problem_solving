#include<iostream>
#include<cmath>

using namespace std;

int main(){
    double n1,n2,n3,n4;
    cin >> n1 >> n2 >> n3 >> n4;

    double max = n1;
    double min = n1;

    if(n2>=max) max = n2;
    if(n3>=max) max = n3;
    if(n4>=max) max = n4;

    if(n2<=min) min = n2;
    if(n3<=min) min = n3;
    if(n4<=min) min = n4;

    double ans = (n1+n2+n3+n4-max-min)/2.0;

    cout << round(ans*100.0)/100.0;

    return 0;

}