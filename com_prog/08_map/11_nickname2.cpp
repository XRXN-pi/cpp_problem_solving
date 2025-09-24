#include<iostream>
#include<map>

using namespace std;

int main(){
    int n;
    cin >> n;

    map<string,string> name_to_nick;
    map<string,string> nick_to_name;

    string name,nick;
    while(n--){
        cin >> name >> nick;
        name_to_nick[name] = nick;
        nick_to_name[nick] = name;
    }

    cin >> n;
    while(n--){
        cin >> name;

        auto it1 = name_to_nick.find(name);
        if(it1 != name_to_nick.end()){
            cout << it1->second << endl;
            continue;
        }

        auto it2 = nick_to_name.find(name);
        if(it2 != nick_to_name.end()){
            cout << it2->second << endl;
            continue;
        }

        cout << "Not found" << endl;
    }

}