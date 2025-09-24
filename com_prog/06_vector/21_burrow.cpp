#include<iostream>
#include<vector>
#include<string>

using namespace std;

string convert(string & s){
    char tmp = s[0];
    s.erase(0,1);
    s += tmp;
    return s;
}

void insort(vector<string> &v , string &s){
    auto itr = v.begin();
    for(auto end = v.end() ; itr != end ; ++itr)
        if(*itr > s) break;
    v.insert(itr,s);
}

int main(){
    string s;cin>>s;
    s += "$";
    vector<string> v;
    v.push_back(s);
    int n = s.size()-1;
    while(n--){
        convert(s);
        insort(v,s);
    }

    for(auto &e : v)
        cout << e[s.size()-1];
    
}