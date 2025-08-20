//sigma fact
#include <iostream>

using namespace std;

int main(){
    int n;
    cin >> n;

    long long sum = 0;

    for (int i=1; i<=n;i++){
        long long fact = 1;

        for(int j =1; j<=i; j++){
            fact *= j;
        }

        sum += fact;

    }

    cout << sum;

    return 0;

}