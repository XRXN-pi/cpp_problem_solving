#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int n;
    cin >> n;

    int lo;

    int n2 = n*n;
    int ar[n2];
    for(int i=0 ; i<n2 ; i++){
        cin >> ar[i];
        if(ar[i]==0) lo = i+1; 
    }

    //double lo2 = lo/n;
    lo = ceil(lo/n*1.0);
    
    int inver = 0;
    for(int i=0 ; i<n2 ; i++){
        for(int j=i+1 ; j<n2 ; j++){
            if(ar[i]>ar[j]) inver++;
        }
    }

    if(n%2!=0){
        if(inver%2==0) cout << "YES";
        else cout << "NO";
    }else if(n%2==0){
        if(inver%2!=0 && lo%2==0) cout << "YES";
        else if(inver%2==0 && lo%2!=0) cout << "YES";
        else cout << "NO";
    }
}