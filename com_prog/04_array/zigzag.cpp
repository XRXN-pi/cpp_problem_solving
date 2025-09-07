#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int n;
    cin >> n;

    int lr[n],rl[n];
    int rlc=0,lrc=0;
    for(int i=0 ; i<n*2 ; i++){
        if(i % 4 == 0 || i % 4 == 3){
            cin >> lr[lrc];
            lrc++;
        }else if(i % 4 == 1 || i % 4 == 2){
            cin >> rl[rlc];
            rlc++;
        }
    }

    string wat;
    cin >> wat;
    //min lr
    int min_lr = lr[0],min_rl = rl[0],max_lr=lr[0],max_rl=rl[0];
    for(int i=0 ; i<n ; i++){
        min_lr = min(min_lr,lr[i]);
        min_rl = min(min_rl,rl[i]);

        max_lr = max(max_lr,lr[i]);
        max_rl = max(max_rl,rl[i]);
    }

    if(wat=="Zig-Zag"){
        cout << min_lr << " " << max_rl;
    }else{
        cout << min_rl << " " << max_lr;
    }


    //min rl

}