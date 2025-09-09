#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int n;
    cin >> n;

    int ar[n][4];
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<4 ; j++){
            cin >> ar[i][j];
        }
    }

    for(int i=1 ; i<n ; i++){
        //finding area
        float area;
        for(int j=0 ; j<4 ; j+=2){
            int tmp_x,tmp_y;
            if(ar[i-1][j]<ar[i][j] && ar[i-1][j+1]<ar[i][j+1]){
                area = sqrt()
            }

        }

    }



}