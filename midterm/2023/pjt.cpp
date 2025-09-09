#include<iostream>
#include<cmath>
#include<iomanip>

using namespace std;

int main(){
    float u,o,t;
    cin >> u >> o >> t;

    float h,r;
    int g = 10;
    o *= M_PI/180;
    h = (t-(u*sin(o)/g))*((u*sin(o))+g*(t-3*(u*sin(o)/g))/2);
    r = u*cos(o)*t;

    cout << round(h*10)/10 << " " << round(r*10)/10;

}