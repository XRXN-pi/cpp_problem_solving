#include<iostream>
#include<map>
#include<vector>
#include<string>
#include<utility>

using namespace std;

pair<int,int> FK(vector<string> &v){
    string s = *v.begin();
    int n11 = stoi(s.substr(0,s.find(":"))),
        n12 = stoi(s.substr(s.find(":")+1));
    for(auto it=v.begin()+1 ; it!=v.end() ; ++it){
        int n21 = stoi(it->substr(0,it->find(":"))),
            n22 = stoi(it->substr(it->find(":")+1)),
            gern=0;

        n12 += n22;
        if(n12 >= 60){
            gern++;
            n12 -= 60;
        }
        n11 += n21 + gern;
    }
    pair<int,int> res = make_pair(n11,n12);
    return res;
}


int main(){
    string trash,genre,time;
    map<string,vector<string>> m;
    while(cin >> trash >> trash >> genre >> time)
        m[genre].push_back(time);
    
    map<pair<int,int>,string> ans;//let time be key
    for(auto &e : m)
        ans[FK(e.second)] = e.first;
    int count = 0;
    for(auto it = ans.crbegin() ; it!=ans.crend() && count<3; ++it ,++count)
        cout << it->second << " --> " << it->first.first << ":" << it->first.second << endl;
}