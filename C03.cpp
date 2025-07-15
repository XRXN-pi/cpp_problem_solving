#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int n,sum = 0;
    cin >> n;
    int a[n];

    cin >> a[0];
    int max = a[0];
    int min = a[0];
    sum = a[0];


    for(int i = 1; i<n; i++){
        cin >> a[i];
        sum += a[i];

        if (max<a[i]) max = a[i];
        if (min>a[i]) min = a[i];
    }

    float avg = (float)sum/n;

   cout << max << " " << min << " " << fixed << setprecision(2) << avg;


}