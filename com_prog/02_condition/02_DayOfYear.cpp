#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int d,m,y;
    cin >> d >> m >> y;

    y -= 543;

    int a[] = {31,28,31,30,31,30,31,31,30,31,30,31};

    int ans = 0;

    //leap
    if(y%400==0 || (y%4==0 && y%100!=0)){
        a[1] = 29;
        for(int i=0;i<m-1;i++){
            ans += a[i];
        }
        ans += d; 
        cout << ans;
    }//not leap
    else {
        for(int i=0;i<m-1;i++){
            ans += a[i];
        }
        ans += d;
        cout << ans;
    }
}