#include<iostream>
#include<map>
#include<set>
#include<string>

using namespace std;

int main(){
    ios::sync_with_stdio(NULL);
    cin.tie(0);

    string s;
    map<string,set<string>> m;
    while(getline(cin,s)){
        string s1,s2;
        int idx = s.find(' ');
        if(idx != string::npos){
            s1 = s.substr(0 , idx);
            s2 = s.substr(idx+1);
        }else break;

        m[s1].insert(s2);
        m[s2].insert(s1);
        
    }
       
    auto i = m.find(s);
    if(i == m.end()){
        cout << s << endl;
        return 0;
    }

    set<string> tmp = i->second;
    set<string> ans;
    for(auto &e : tmp){
        ans.insert(e);
        for(auto &val : m[e] )
            ans.insert(val);
    }
    for(auto &e : ans)
        cout << e << endl;

    
    
}