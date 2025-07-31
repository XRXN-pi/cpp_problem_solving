#include<iostream>
#include<cmath>

using namespace std;

int main(){
    float u,o,t,g=10; cin >> u >> o >> t;

    o = o*M_PI/180;

    float h = (t-(u*sin(o)/g))*(u*sin(o)+(g*(t-3*u*sin(o)/g)/2));
    float r = u*cos(o)*t;

    cout << round(h*1=/10) << round(r*10/10);



}