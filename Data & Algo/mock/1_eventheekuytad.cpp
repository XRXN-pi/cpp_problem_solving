#include<bits/stdc++.h>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);

    int n;
    cin >> n;


    int count = 1;
    string cmd,name,e;
    map<string,string>  name_evt;
    set<string> evt;
    stack<tuple<string,string,string,bool>> save;
    while(n--){
        cin >> cmd;

        if(cmd != "UNDO") cin >> e;

        if(cmd == "ADDEVENT"){
            evt.insert(e);
            //evt_name[e] = 0;
            continue;
        }
        else if(cmd == "REGISTER"){
            cin >> name;
            
            evt.insert(e);

            if(name_evt.find(name) == name_evt.end()){
                name_evt[name] = e;
                save.push(make_tuple("regis",name , e , true));
                continue;
            }
            
            save.push(make_tuple("regis",name , e , false));

        }
        else if(cmd == "CANCEL"){
            cin >> name;

            if(name_evt.find(name)!=name_evt.end() && name_evt[name] == e){
                name_evt.erase(name);
                save.push(make_tuple("cancel",name , e , true));
                continue;
            }
            
            save.push(make_tuple("cancel",name , e , false));

        }
        else if(cmd == "SHOW"){
            //bool once = false;
            // cout << count << "____________" << endl;
            // for(auto &e : name_evt) cout << e.first << " "  << e.second << endl;
            // count++;


            if(evt.find(e) == evt.end()){cout << endl; continue;}

            for(auto &i : name_evt){
                if(i.second == e){
                    cout << i.first << " ";
                }
            }
            cout << endl;                
        }
        else{
            if(save.empty()) continue;

            auto[type , name , event , ok] = save.top();
            save.pop();

            if(!ok) continue;

            if(type == "regis"){
                name_evt.erase(name);
            }
            else{
                name_evt[name] = event;
            }
        }
    }   


}