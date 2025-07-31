//ผล+fibo
#include <iostream>

using namespace std;

int main(){
    int n;
    cin >> n;

    long long a=0,b=1,an,sum=a+b;

    for (int i = 2; i <= n; i++){
        an = a+b;
        a = b;
        b = an;
        sum += an;
    }



    cout << sum;


}