#include<iostream>

using namespace std;

int main(){
    int n;
    cin >> n;

    int ar[n];
    int lo=0,max;
    for(int i=0 ; i<n ; i++){
        cin >> ar[i];
        if(ar[lo]<ar[i]) lo = i;
    }
    max = ar[lo];

    int pic[50][50]={0};

    for(int j=0 ; j<n ; j++)
    {//column  
        for(int i=max-1 ; i>=max-ar[j] ; i--)
        {//row
            pic[i][j] = 1;
        }
    }

    int count=0,ans=0;
    int nig[50];
    int zero =0;
    for(int i=0 ; i<max ; i++){//row
        for(int j=0 ; j<n ; j++){
            if(pic[i][j]==1) {
                nig[zero+count] = j;
                count++;
            }
        }
        if(count >= 2){
            for(int j=0 ; j<count-1 ; j++){
                ans += nig[zero+count]-nig[zero+count-j];
            }
        }
        count = 0;
        zero = 0;
    }



}