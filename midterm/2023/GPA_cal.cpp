#include<iostream>
#include<cmath>
#include<iomanip>

using namespace std;

int main(){
    string t1[] = {"A", "B+", "B", "C+", "C", "D+", "D"};
    float t2[] = {4.0 , 3.5 , 3.0 , 2.5 , 2.0 , 1.5 , 1.0 , 0.0};

    int n;
    cin >> n;

    string c[n];
    int a[n];
    int sum2 = 0;
    for(int i=0 ; i<n ; i++){
        cin >> c[i] >> a[i];
        sum2 += a[i];
    }

    float sum = 0;
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<7 ; j++){
            if(c[i]==t1[j]) sum += t2[j]*a[i];
        }
    }

    sum /= sum2;
    cout << round(sum*100)/100;



}