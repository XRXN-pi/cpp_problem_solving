#include<iostream>
#include<map>
#include<vector>
#include<string>

using namespace std;

string FK(vector<string> &v){
    string ans = *v.begin();
    for(auto it=v.begin()+1 ; it!=v.end() ; ++it){
        int n11 = stoi(ans.substr(0,ans.find(":"))),
            n12 = stoi(ans.substr(ans.find(":")+1)),
            n21 = stoi(it->substr(0,it->find(":"))),
            n22 = stoi(it->substr(it->find(":")+1)),
            gern=0;

        n12 += n22;
        if(n12 > 99){
            gern++;
            n12 %= 100;
        }
        n11 += n21 + gern;
        ans = to_string(n11) + ":" + to_string(n12);
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(NULL);
    cin.tie(0);

    string trash,genre,time;
    map<string,vector<string>> m;
    while(cin >> trash >> trash >> genre >> time)
        m[genre].push_back(time);
    
    map<string,string> ans;//let time be key
    for(auto &e : m)
        ans[FK(e.second)] = e.first;
    int count = 0;
    for(auto it = ans.crbegin() ; it!=ans.crend() && count<=3; ++it ,++count)
        cout << it->second << " --> " << it->first << endl;
}