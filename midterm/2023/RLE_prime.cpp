#include<iostream>
#include<string>
#include<cmath>

using namespace std;

bool isPrime(string s){
    long long n = stoll(s);

    if(n < 2) return false;

    for(int i=2 ; i<=sqrt(n) ; i++)
        if(n % i == 0) return false;
    
    return true;
}

int main(){
    int k;
    cin >> k;

    int ar[k][4];
    for(int i=0 ; i<k ; i++){
        for(int j=0 ; j<4 ; j++){
            cin >> ar[i][j];
        }
    }

    //change
    for(int i=0 ; i<k ; i++){
        string s="";

        for(int j=0 ; j<4 ; j+=2){
            s = s + string(ar[i][j+1] , ar[i][j]+'0');
        }

        if(isPrime(s)) cout << "YES";
        else if(!isPrime(s)) cout << "NO";
        cout << endl;
    }



}