#include<bits/stdc++.h>

using namespace std;

int main(){
    double z; cin >> z;

    int score;
    double sum=0,sum2=0;
    int n=0;
    while(cin>>score && score!=-1){
        sum += score;
        n++;
        sum2 += pow(score,2);
    }

    double xbar = sum*1.0/n;
    double sd = sqrt((sum2*1.0/n)-pow(xbar,2));

    double ans = (z*sd)+xbar*1.0;

    cout << fixed << setprecision(5) << ans << endl;

}