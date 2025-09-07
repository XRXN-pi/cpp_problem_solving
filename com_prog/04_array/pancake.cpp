#include<iostream>

using namespace std;

int  main(){
    int n;
    cin >> n;

    int ar[n];
    for(int i=0 ; i<n ; i++){
        cin >> ar[i];
    }

    int temp[n];
    int lo;
    int round = n;
    int j=0;

    while(true){
        //check finding location of max val
        for(int i=n-1 ; i>0 ; i--){
            if(ar[i]>ar[i+1]) lo = i;
        }
        if(lo == n-1) break;

        //re arrange 
        for(j ; j<n-lo ; i++){
            temp[i] = ar[lo-i];
        }

        //replace in ar
        for(j ; j<n-lo ; j++){
            ar[i] = temp[i];
        }

        //reall
        for(j ; j<round ; j++){
            temp[i] = ar[n-i];
        }

        //replace in ar
        for(j ; j<round ; j++){
            ar[j] = temp[j];
        }


        round--;
    }

}