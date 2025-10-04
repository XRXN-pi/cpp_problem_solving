#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,q;
    cin >> n >> q;

    vector<long long> store;
    long long yum;
    while(n--){
        cin >> yum;
        store.push_back(yum);
    }

    long long cmd1,cmd2;
    while(q--){
        cin >> cmd1;
        if(cmd1==2 || cmd1==3){
            if(cmd1 == 2){ 
                if(!store.empty()) store.erase(store.begin());
            }else{ 
                if(!store.empty()) store.pop_back();
            }
        }else{
            cin >> cmd2;

            if(cmd1 == 1) 
                store.push_back(cmd2);

            else if(cmd1 == 4)
                for(auto &e : store) e += cmd2;

            else if(cmd1 == 5){
                for(auto i=store.begin() ; i!=store.end() ; ){
                    if(*i < cmd2) i=store.erase(i);
                    else ++i;
                }
            }
            else if(cmd1 == 6){
                long long cum = 0 ;
                for(long long i = 0 ; i < cmd2 && !store.empty() ; i++){
                    cum += store.back();
                    store.pop_back();
                }
                store.insert(store.begin(),cum);
            } 
        }
    }

    long long total_sum = 0; // Use long long for the accumulator to prevent overflow
    for (long long val : store) {
        total_sum += val;
    }

    cout << store.size() << " " << total_sum << endl;

    

}