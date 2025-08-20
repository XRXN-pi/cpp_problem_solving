#include <iostream>
#include<cmath>
using namespace std;

int main() {
    int n,sum=0;
    cin >> n;

    int a[n];
   
    for(int i = 0; i<n;i++){
        cin >> a[i];
        sum  += a[i];
    }

    int avg = sum/n;
    int w = a[0];

    for(int j =0;j<n;j++){
        if(abs(w-avg)<abs(a[j]-avg)){
            w = a[j];
        }
    }

    cout << w;

    return 0;

}