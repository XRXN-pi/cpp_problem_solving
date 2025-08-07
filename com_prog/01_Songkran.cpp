#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int be;cin>>be;
    be -= 543;
    int y;
    y = be%100;
    int ans;
    ans = (y+(y/4)+11)%7;

    cout << ans;

}