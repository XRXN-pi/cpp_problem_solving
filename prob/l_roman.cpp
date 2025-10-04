#include<bits/stdc++.h>

using namespace std;

map<char,int> val = {{'I',1},{'V',5},{'X',10},
                    {'L',50},{'C',100},{'D',500},{'M',1000}};

int tonum(string &s, int i){
    if(i==s.size()-1) return val[s[i]];

    int cur = val[s[i]];
    int nxt = val[s[i+1]];

    if(cur < nxt)
        return -cur + tonum(s , i+1);
    else 
        return cur + tonum(s , i+1);
}

int main(){
    string line,s;
    getline(cin,line);

    size_t start = line.find('\''),end = line.rfind('\'');
    s = line.substr(start + 1,end - start -1);

    cout << tonum(s,0);
}