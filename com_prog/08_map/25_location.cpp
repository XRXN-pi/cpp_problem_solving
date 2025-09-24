#include<iostream>
#include<map>
#include<set>
#include<vector>

using namespace std;

int main(){
    int n;
    cin >> n;
    set<string> x;
    string id,xn;
    vector<string> v;

    map<string,set<string>> m;
    while(n--){
        cin >> id;
        v.push_back(id);
        while(cin>>xn && xn!= "*")
            x.insert(xn);
        
        m[id] = x;
        x.clear();
    }

    cin >> id;
    x = m[id];
    bool ok = false;
    for(auto &e : v){
        bool found = false;
        for(auto &x : x){
            if(m[e].find(x) != m[e].end()){
                found = true;
                break;
            }
        }
        if(found && e != id){
            cout << ">> " << e << endl;
            ok = true;
        }
    }

    if(!ok) cout << ">> Not Found";

}