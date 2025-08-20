#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int xm,ym,xe,ye,re,rp;
    
    cin >> xe >> ye >> re >> rp >> xm >> ym;

    double c  = re-rp;
    
    double C = sqrt(pow((xm-xe),2)+pow(ym-ye,2));
    double A = xm-xe;
    double B = ym-ye;

    double xp = xe+(c*A/C);
    double yp = ye+(c*B/C);

    xp = round(xp);
    yp = round(yp);

    cout << xp << " " << yp;




}