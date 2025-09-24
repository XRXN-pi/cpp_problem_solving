#include<iostream>
#include<map>
#include<utility>
#include<string>

using namespace std;

int main(){
    int n;
    cin >> n;

    map<pair<string,string>,string> name_to_num;
    map<string,pair<string,string>> num_to_name;
    string name,sur,num;
    while(n--){
        cin >> name >> sur >> num;
        pair<string,string> p = make_pair(name , sur);
        name_to_num[p] = num;
        num_to_name[num] = p;
    }

    cin >> n;
    cin.ignore();
    while(n--){
        getline(cin,num);
        size_t pos = num.find(' ');
        // name sur
        if(pos != string::npos){
            name = num.substr(0,pos);
            sur = num.substr(pos + 1);

            pair<string,string> p2 = make_pair(name,sur);
            auto it2 = name_to_num.find(p2);
            if(it2 != name_to_num.end()){
                cout << name << ' ' << sur << " --> " << 
                it2->second << endl;
            }else
                cout << name << ' ' << sur << " --> " << "Not found" << endl;
            continue;
        }

        auto it1 = num_to_name.find(num);
        if(it1 != num_to_name.end()){
            cout << num << " --> " << 
            it1->second.first << ' ' << it1->second.second << endl;
        }else
            cout << num << " --> "  << "Not found" << endl;
    }

}