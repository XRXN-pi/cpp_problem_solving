#include<iostream>
#include<vector>
#include<utility>

using namespace std;

string G[] = {"F","D","D+","C","C+","B","B+","A"};

void upgrade(string &g){
    for(int i=0 ; i<7 ; i++){
        if(g == G[i]){ 
            g = G[i+1];
            break;
        }
    }
}

int main(){
    vector<pair<string,string>> v;
    string id;
    while(cin>> id && id!="q"){
        string grade; cin>>grade;
        v.push_back(make_pair(id,grade));
    }

    string id2;
    while(cin>>id2){
        //finding position of id2 in id1
        auto it = v.begin();
        for(; it!=v.end() ; ++it){
            if(id2==it->first){
                upgrade(it->second);
                break;
            }
        }
    }
    for(int i=0 ; i<v.size() ; ++i)
        cout << v[i].first << ' ' << v[i].second << endl;
}