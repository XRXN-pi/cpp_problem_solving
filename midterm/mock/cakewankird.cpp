#include<bits/stdc++.h>

using namespace std;

int main(){
    int n,k; cin>>n>>k;

    int ar[n],ans[k];

    
    for(int i=0 ; i<n ; i++)
        cin >> ar[n];
    
    int ans_sum,sum1=0,sum2=0,start_idx1,start_idx2;
    for(int i=0 ; i<n ; i++){
       for(int j=i ; j<i+k ; j++){
            if(j=i) start_idx1=j;
            if(ar[i]<ar[j]) break;
            sum1+=ar[i];
       }
       start_idx2 = start_idx1;
       sum2 = sum1;

       //riang ar kao ans
       int count=0;
       if(sum1>sum2){
            for(int l=start_idx1 ; l<k+start_idx1 ; l++)
                ans[count]=ar[l];

       }

    }



}