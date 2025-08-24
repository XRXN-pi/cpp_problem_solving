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

    for(int i=0 ; i<n ; i++){
        double c = a[i];
        for(int j=i ; j>0 ; j--)
        {
            c = a[j-1]+1.0/c;
        }
        cout << setprecision(10) << c << endl;
    }

}