#include<iostream>
#include<vector>
#include<cmath>

using namespace std;

int main(){
    vector<double> a;
    double sum=0,x;

    while(true){
        cin >> x;
        sum += x;
        if(x == -1) break;
        a.push_back(x);//increasing array size
    }


    int n = a.size();

    if(n>1){
    double ans = (sum+1)/n;
    cout << round(ans*100)/100;
    }else cout << "No Data";


}