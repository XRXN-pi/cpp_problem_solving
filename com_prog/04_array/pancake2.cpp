#include<iostream>

using namespace std;

void flip(int ar[] , int i);

int find_max_index(int ar[] , int n);

void print(int ar[] , int n);

int  main(){
    int n;
    cin >> n;

    //input ar
    int ar[n];
    for(int i=0 ; i<n ; i++) cin >> ar[i];

    
    //sort pancake
    for(int cur_size=n ; cur_size>1 ; cur_size--){
        if(cur_size==n) print(ar,n);

        int max_idx = find_max_index(ar , cur_size);

        if(max_idx != cur_size-1){ 
            if(max_idx>0){
                flip(ar , max_idx);
                print(ar,n);
            }

            flip(ar , cur_size-1);
            print(ar , n);
        }
    }

  
}


void flip(int ar[] , int i){
    int start = 0;
    while(start<i){
        int tmp = ar[start];
        ar[start] = ar[i];
        ar[i] = tmp;
        start++;
        i--;
    }
}

int find_max_index(int ar[] , int n){
    int max_idx=0;
    for(int i=0 ; i<n ; i++)
        if(ar[i]>ar[max_idx]) max_idx=i;
    
    return max_idx;
}

void print(int ar[] , int n){
    for(int i=0 ; i<n ; i++){
        cout << ar[i] << " ";
    }
    cout << endl;
}