#include <iostream>

using namespace std;

int main() {
    int n,t=0;
    cin >> n;
    int a[n];

    for(int i = 0;i<n;i++){
        cin >> a[i];
        t += a[i];
    }

    int min = a[0];
    int max = a[0];

    for(int i =0; i<n; i++){
        if(min>a[i]){
            min = a[i];
        }
        if(max<a[i]){
            max = a[i];
        }
    }

    int p = min+max+(t/n);
    cout << p;

}