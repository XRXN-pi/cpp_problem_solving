#include<bits/stdc++.h>

using namespace std;

int main(){
    int money,n;
    cin >> money >> n;
    map<string,pair<int,vector<int>>> m;
    string s;
    int count,tmp;
    while(n--){
        cin >> s >> count;
        vector<int> v_tmp;
        int i_tmp = count;
        while(i_tmp--){
            cin >> tmp;
            v_tmp.push_back(tmp);
        }

        m[s] = make_pair(count,v_tmp);
    }

    //accumulation
    int tmp_money = money;
    bool nope = true;
    for(auto &e : m){
        int used = accumulate(e.second.second.begin() , e.second.second.end() ,0);
        if(used <= tmp_money){
            cout << e.first << endl;
            nope = false;
        }    
    }

    int min_left = 1e9;
    vector<string> ans;
    if(nope){
        for(auto &e : m){
            int canbuy = 0;
            int used = 0;
            for(auto &i : e.second.second){
                used += i;
                if(used < tmp_money){
                    canbuy++;
                }else if(used == tmp_money){
                    canbuy++;
                    break;
                }else break;  
            }

            int left = e.second.first - canbuy;
            if(left < min_left){
                min_left = canbuy;
                ans.clear();
                ans.push_back(e.first);
            }else if(left == min_left){
                ans.push_back(e.first);
            }
        }

        if(ans.empty())
            cout << "FIND SOMETHING FREE";
        else{
            for(auto &e : ans)
                cout << e << endl;
        }
    }

    


}