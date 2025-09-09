#include<bits/stdc++.h>

using namespace std;

int tuapragob(int n){
    long long tmp = n;
    for(int i=2 ; i<=tmp ; i++){
        if(tmp%i==0) {
            cout << i << " ";
            tmp /= i;
        }
    }
    cout << endl;
}

int main(){
    long long n;cin>>n;
    int d=2;

    if(n<2)cout<<"No prime factors for numbers less than 2.";
    else{
        while(n>1){
            if(d*d>n){
                tuapragob(n);
                break;
            }

            while(n%d==0){
                n /= d;
                tuapragob(d);
            }
            d++;
        }

    }

}