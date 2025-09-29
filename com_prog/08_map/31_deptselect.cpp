#include<iostream>
#include<map>
#include<utility>
#include<vector>

using namespace std;

int main(){
    int n; cin>>n;
    map<string,int> accept;
    string major;
    int n_major;
    while(n--){
        cin >> major >> n_major;
        accept[major] = n_major;
    }

    cin >> n;
    string id;
    float score;
    map<float,pair<string,vector<string>>> info;
    while(n--){
        vector<string> v;
        cin >> id >> score;
        int tmp =4;
        while(tmp--){
            cin >> major;
            v.push_back(major);
        }

        info[score] = make_pair(id,v);
    }

    map<string,string> res;
    for(auto i=info.rbegin() ; i!=info.rend() ; ++i){
        for(auto &e : i->second.second){
            if(accept.find(e)!=accept.end() && accept[e]!=0){
                res[i->second.first] = e;
                accept[e]--;
                break;
            }
        }
    }

    for(auto &e : res)
        cout << e.first << " " << e.second << endl;

}