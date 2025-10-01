#include<iostream>
#include<vector>
#include<utility>
#include<string>
#include<algorithm>

using namespace std;

vector<string> list = {"F","D","D+","C","C+","B","B+","A"};

int main(){
    int n;
    cin >> n;
    vector<pair<string,string>> input;
    string id,grade;
    while(n--){
        cin >> id >> grade;
        input.push_back(make_pair(id,grade));
    }

    string s;
    char cmd;
    while(cin>>s){
        cmd = s.back();
        id  = s.substr(0,s.size()-1);

        auto it = input.begin();
        for( ; it!=input.end() ; ++it)
            if(it->first==id) break;
        
        auto it2 = find(list.begin() , list.end() , it->second);

        if(it2 == list.end()) break;

        if(cmd=='+' && it2+1 != list.end())
            it->second = *(it2+1);
        else if(cmd=='-' && it2!=list.begin())
            it->second = *(it2-1);
    }

    sort(input.begin() , input.end() , 
    [](pair<string,string> &a , pair<string,string> &b){
        if(a.second[0] == b.second[0])
            return a.second > b.second;
        else return a.second[0] < b.second[0];
    });

    for(auto &e : input)
        cout << e.first << " " << e.second << endl;

}