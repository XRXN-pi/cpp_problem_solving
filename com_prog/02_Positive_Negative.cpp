#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int n;
    cin >> n;

    if(n==0) cout << "zero" << endl << "even";
    else{
        if(n>0){
            cout << "positive" << endl;
            if(n%2==0) cout << "even";
            else cout << "odd";
        }else{
            cout << "negative" << endl;
            if(n%2==0) cout << "even";
            else cout << "odd";
        }
    }

}