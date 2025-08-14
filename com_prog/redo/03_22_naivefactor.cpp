#include<iostream>
#include<cmath>
#include<numeric>

using namespace std;

int main(){
    int a;
    cin >> a;
    bool start = true;

    for(int i=2; i<=a ; i++){
        while(a%i==0){
            if(start) {
                cout << i;
                start = false;
            }
            else{
                cout << "*" << i;
            }
            //cout << i << "*";
            a /= i;
        }

    }


}