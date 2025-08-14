#include<iostream>

using namespace std;

int main(){
    int n;
    cin >> n;

    for(int i=0 ; i<n-1 ; i++){
        for(int j=n-1-i ; j>0 ; j--){
            cout << ".";
        }
        cout << "*";
        if(i != 0){
            for(int k=0 ; k<2*i-1 ; k++){
                cout << ".";
            }
            cout << "*";
        }
        cout << endl;
    }

    for(int l=0 ; l<2*n-1 ;l++){
    cout << "*";
    }

}