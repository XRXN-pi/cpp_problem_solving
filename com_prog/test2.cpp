#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,q;
    if (!(cin >> n >> q)) return 0;

    vector<int> store;
    int yum;
    while(n--){
        if (!(cin >> yum)) break;
        store.push_back(yum);
    }

    int cmd1,cmd2;
    while(q--){
        if (!(cin >> cmd1)) break;
        
        if(cmd1==2 || cmd1==3){
            // Commands 2 and 3 do not read cmd2
            if(cmd1 == 2){ 
                // Command 2: Remove from front
                if(!store.empty()) store.erase(store.begin());
            }else{ 
                // Command 3: Remove from back
                if(!store.empty()) store.pop_back();
            }
        }else{
            // All other commands (1, 4, 5, 6) read cmd2
            if (!(cin >> cmd2)) break;

            if(cmd1 == 1) {
                // Command 1: Insert at back
                store.push_back(cmd2);
            }
            else if(cmd1 == 4) {
                // Command 4: Add value to all elements
                for(auto &e : store) e += cmd2;
            }
            else if(cmd1 == 5){
                // Command 5: Remove elements less than cmd2
                // Use the erase-remove idiom's equivalent for iterators
                for(auto i = store.begin(); i != store.end(); ){
                    if(*i < cmd2) 
                        i = store.erase(i);
                    else 
                        ++i;
                }
            }
            // CRITICAL FIX: Explicitly check for cmd1 == 6
            else if(cmd1 == 6) { 
                // Command 6: Sum the last cmd2 elements and insert sum at front
                int cum = 0;
                // Only iterate up to cmd2 times or until store is empty
                for(int i = 0; i < cmd2 && !store.empty(); i++){
                    cum += store.back();
                    store.pop_back();
                }
                store.insert(store.begin(), cum);
            }
            // else { /* Unhandled command */ }
        }
    }

    // Final output: size and total sum
    long long total_sum = 0; // Use long long for the accumulator to prevent overflow
    for (int val : store) {
        total_sum += val;
    }
    
    // Use the correct accumulate function for clarity and robustness
    // The original code was correct using the third argument as the initial sum (0).
    // total_sum = accumulate(store.begin() , store.end() , 0LL); 

    cout << store.size() << " " << total_sum << endl;

    return 0;
}