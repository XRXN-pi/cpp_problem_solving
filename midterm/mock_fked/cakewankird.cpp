#include<bits/stdc++.h>

using namespace std;

int main(){
    int n,k; cin>>n>>k;

    int ar[n],ans[n]={0};

    for(int i=0 ; i<n ; i++)
        cin >> ar[i];
    
    int max_sum=-1e9;
    for(int i=0 ; i<n ;i++){
        int sum_front=0,sum_back=0,sum;
        int idx_front,idx_back,idx;

        //from front
        for(int j=i ; j<i+k ; j++){
            if(j!=i && ar[j]>ar[j-1]){
                sum_front = -1e9;
                break;
            }
            sum_front += ar[j];
            idx_front = j;
        }

        //from back
        for(int j=n-1-i ; j>n-1-i && j>=0 ; j--){
            if(j!=n-1-i && ar[j]>ar[j-1]){
                sum_back = -1e9;
                break;
            }
            sum_back += ar[j];
            idx_back = j;
        }

        //choose between front and back
        if(sum_front<sum_back){
            sum = sum_back;
            idx = idx_back;
        }else{
            sum = sum_front;
            idx = idx_front;
        }

        if(sum > max_sum){
            max_sum = sum;
            for(int i=0 ; i<n ; i++)
                ans[i] = 0;
            int count=0;
            for(int i=0 ; i<n ; i++){
                ans[count] = ar[idx];
                count++;
            }
        }
    }

    cout << max_sum << endl;
    for(int i=0 ; ans[i]!=0 ; i++)
        cout << ans[i];

}