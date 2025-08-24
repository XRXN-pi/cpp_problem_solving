#include<iostream>
#include<cmath>
#include<iomanip>

using namespace std;

int main(){
    int n;
    cin >> n;

    int a[n];
    for(int i=0 ; i<n ;i++){
        cin >> a[i];
    }

    cout << setprecision(10) << a[0]; << endl;

    double c;
    for(int i=1 ; i<n ; i++){
        c = a[i];
        a[i] = a[0];
        for(int j=0 ; j<i ; j++){
            a[i] += 
        }
        cout << setprecision(10) << ar[i]
    }

}