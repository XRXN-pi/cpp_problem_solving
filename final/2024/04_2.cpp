#include<bits/stdc++.h>

using namespace std;

void print(tuple<string ,int , int> &e){
    cout << get<0>(e) << " " << get<1>(e) << " " << get<2>(e) << endl;
    return;
}

int main(){
    int n;
    cin >> n;

    int num,time;
    string team,sres;
    set<string> team_set;
    map<string,vector<int>> check; // team | num
    map<string , map<int,vector<int>>> penalty; // team | {num | penal_score}
    while(n--){
        bool pass = false;
        cin >> time >> team >> num >> sres;

        team_set.insert(team);

        if(sres == "T") pass = true;

        auto &v = check[team];
        if(find(v.begin() , v.end() , num) != v.end()) continue;   //เคยทำถูกไม

        
        if(penalty.find(team)==penalty.end()){
            map<int,vector<int>> m;
            if(pass){
                check[team].push_back(num);
                m[num] = {time};
            }else
                m[num] = {20};  

            penalty[team] = m;

        }else{
            map<int,vector<int>> &m = penalty[team];
            if(pass){
                check[team].push_back(num);
                m[num].push_back(time);
            }else  
                m[num].push_back(20);
        }
        
    }

    //find if the num is done at the end fkkkkkkk
    // clean invalid problems
    for(auto &e : penalty){
        vector<int> toErase;
        for(auto &m : e.second){
            int num = m.first;
            bool solved = false;
            auto &vc = check[e.first];
            if(find(vc.begin(), vc.end(), num) != vc.end()) solved = true;

            if(!solved) toErase.push_back(num);
        }
        for(int num : toErase){
            e.second.erase(num);
        }
    }

    // remove empty teams
    vector<string> emptyTeams;
    for(auto &e : penalty){
        if(e.second.empty()) emptyTeams.push_back(e.first);
    }
    for(auto &team : emptyTeams){
        penalty.erase(team);
    }
  

    //cal to res
    vector<tuple<string,int,int>> res;
    for(auto &e : penalty){
        int count = e.second.size();
        int sum = 0;
        for(auto &m : e.second){
            vector<int> &v = m.second;
            sum += accumulate(v.begin() , v.end() , 0);
        }

        res.push_back(make_tuple(e.first , count , sum));
    }

    sort(res.begin() , res.end() , 
    [](const tuple<string,int,int> &a ,const tuple<string,int,int> &b){
        if(get<1>(a) == get<1>(b)){
            if(get<2>(a) == get<2>(b)) 
                return get<0>(a) < get<0>(b);//name
            else 
                return get<2>(a) < get<2>(b);//pe
        }else   
            return get<1>(a) > get<1>(b);//num
    });
    
    //output
    int count=0;
    for(auto i=res.begin() ; i!=res.end() ; ++i){
        print(*i);
        count++;
        if(count>=3 && get<2>(*i)!=get<2>(*(i+1))) break;
    }
    


}