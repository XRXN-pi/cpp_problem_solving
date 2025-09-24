#include<iostream>
#include<map>

using namespace std;

int main(){
    map<string,string> m;
    int n;
    cin >> n;
    string name,nick;
    while(n--){
        cin >> name >> nick;
        m[name] = nick;
    }

    cin>>n;
    while(n--){
        bool found = false;
        cin >> name;
        auto it = m.find(name);
        //input is nick or no data
        if(it==m.end()){
            for(auto it2 = m.begin() ; it2!=m.end() ; ++it2){
                if(it2->second == name){
                    cout << it2->first;
                    found = true;
                    break;
                }
            }
            if(!found) cout << "Not found";
        }
        else 
            cout << it->second;
        cout << endl;
    }

}