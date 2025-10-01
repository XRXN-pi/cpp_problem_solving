#include<iostream>
#include<map>
#include<utility>
#include<string>
#include<algorithm>
#include<vector>

using namespace std;

vector<string> op = {"F","D","D+","C","C+","B","B+","A"};

int main(){
    int n;
    cin >> n;
    map<string,string> input;
    string id,grade;
    while(n--){
        cin >> id >> grade;
        input[id] = grade;
    }

    string s;
    char cmd;
    while(cin>>s){
        cmd = s.back();
        id  = s.substr(0,s.size()-1);

        auto it = find(op.begin(),op.end(),input[id]);
        if(it==op.end())  continue;

        if (cmd == '+' && it+1 != op.end()) input[id] = *(it+1);
        else if (cmd == '-' && it != op.begin()) input[id] = *(it-1);
    }

    vector<pair<string,string>> res;
    for(auto &e : input){
        res.push_back(make_pair(e.first,e.second));
    }

    sort(res.begin(),res.end(),
    [](pair<string,string> &a,pair<string,string> &b){
        if(a.second[0]==b.second[0]){
            return (a.second[1]==b.second[1])? a.first > b.first : a.second > b.second;
        }else{
            return a.second < b.second;
        }
    });

    for(auto &e : res)
        cout << e.first << " " << e.second << endl;
}