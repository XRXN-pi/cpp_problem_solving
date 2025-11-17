#include<bits/stdc++.h>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);

    int n;
    string cmd,name,e;
    map<string,string>  name_evt;
    set<string> evt;
    stack<pair<string,string>> save;
    while(n--){
        cin >> cmd;

        if(cmd != "UNDO") cin >> e;

        if(cmd == " ADDEVENT"){
            //evt.insert(e);
            //evt_name[e] = 0;
        }
        else if(cmd == "REGISTER"){
            cin >> name;

            save.push(make_pair(name , e));

            if(name_evt.find(name) != name_evt.end()){
                name_evt[name] = e;
                //evt.insert(e);
            } 
        }
        else if(cmd == "CANCLE"){
            cin >> name;

            save.push(make_pair(name , e));

            if(name_evt.find(name)!=name_evt.end() && name_evt[name] == e){
                name_evt.erase(name);
            }
        }
        else if(cmd == "SHOW"){
            //bool once = false;
            for(auto &i : name_evt){
                if(i.second == e){
                    cout << i.first << " ";
                }
            }
            cout << endl;                
        }
        else{
            name_evt[save.top().first] = save.top().second;
            save.pop();
        }
    }   


}