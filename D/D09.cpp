#include<iostream>
#include<string>

using namespace std;

int main(){
    int n;cin >> n;

    //import high
    int h[n];
    for(int i=0;i<n;i++){
        cin >> h[i];
    }

    //cal highest
    int hiest = h[0];
    for(int i=1;i<n;i++){
        if(h[i]>h[i-1]) hiest = h[i];
    }


    for(int i=0;i<n;i++){
        for(int k=1;k<hiest;k++){
            cout << endl;
        }
        cout << "_";
        for(int j=0;j<h[i];j++){
            for(int l=0;l<hiest-h[i];l++){
                cout << endl;
            }
            cout << string(h[i]-1-j,' ') << string(1,'/') << string(2*j,' ') << string(1,'\\') <<endl;
        }
    }



}