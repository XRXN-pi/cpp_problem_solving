#include <iostream>

using namespace std;

int main() {
    int n,sum = 0;
    cin >> n;

    for(int i =2; i<=n ; i++){
        while(n%i==0){
            sum += i;
            n /= i;
        }
    }

    cout << sum;
return 0;

}