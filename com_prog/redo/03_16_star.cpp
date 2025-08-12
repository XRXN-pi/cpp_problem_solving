#include<iostream>
#include<string>

using namespace std;

int  main(){
    int n;cin >> n;

    for(int i=1 ; i<n ; i++){
        cout << string(n-i,'.');

        cout << "*";

        if(i!=1) {
            cout << string(2*(i-1)-1,'.')<< '*';
        }
        
        cout << endl;
    }
    cout << string(2*n-1,'*');

}