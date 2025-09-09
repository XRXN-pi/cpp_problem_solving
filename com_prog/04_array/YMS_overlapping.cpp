#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int n;
    cin >> n;

    int ar[n][4];
    for(int i=0 ; i<n ; i++) cin>>ar[n][0]>>ar[n][1]>>ar[n][2]>>ar[n][3];

    int max_area=0;

    for(int i=1 ; i<n ; i++){
        int width = min(ar[i-1][2],ar[i][2])-max(ar[i-1][0],ar[i][0]);
        int height = min(ar[i-1][1],ar[i][1])-max(ar[i-1][3],ar[i][3]);

        if(width>0 && height>0) {
            int area = width*height;

        if(area>max_area) {
            max_area = area;
            
        }

        }

        

    }



}