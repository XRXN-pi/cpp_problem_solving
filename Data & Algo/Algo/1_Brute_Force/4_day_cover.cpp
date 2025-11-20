#include<bits/stdc++.h>

using namespace std;

bool all_cover(vector<bool> &v);
void res(vector<vector<int>> &v , vector<bool> &check, int idx , int count , int &min);

int main(){
    std:ios_base::sync_with_stdio(0);
    std::cin.tie(0);

    int n,m;
    cin >> n >> m;

    vector<vector<int>> info;
    int day,date;
    while(m--){
        cin >> day;
        vector<int> tmp;
        while(day--){
            cin >> date;
            tmp.push_back(date-1);
        }
        info.push_back(tmp);
    }

    //idk maybe itll make this shi faster
    sort(info.begin() , info.end() , [](vector<int> &a , vector<int> &b){return a.size() > b.size();});

    vector<bool> check(n , false);
    //auto it = info.begin();

    int min = INT_MAX;
    res(info , check , 0 , 0 , min);

    cout << min;
}

bool all_cover(vector<bool> &v){
    for(int i=0 ; i<v.size() ; i++)
        if(!v[i]) return false;
    return true;
}

void res(vector<vector<int>> &v , vector<bool> &check, int idx , int count , int &min){
    //base case------------------------------------------------------------
    //sucess
    if(all_cover(check)){
        min = (count < min)? count:min;
        return;
    }

    if(count >= min) return;

    //fail
    if(idx==v.size()) return;
    
    //recursive------------------------------------------------------------
    if (count + (v.size() - idx) < min){
        //ao
        for(auto &e : v[idx])
            check[e] = true;
        res(v , check , idx+1 , count+1 , min);
        for(auto &e : v[idx])
            check[e] = false;

        //mai ao
        res(v , check, idx+1 , count , min );
    }
    else{
        return;
    }
    
    
}