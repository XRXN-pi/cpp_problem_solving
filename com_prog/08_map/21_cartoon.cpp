#include<iostream>
#include<vector>
#include<map>

using namespace std;

int main(){
    string cartoon,animal;
    map<string,vector<string>> m; // map of {animal : vector cartoon}
    vector<string> order;

    while(cin >> cartoon >> animal){
        if(m.find(animal)==m.end())
            order.push_back(animal);
        m[animal].push_back(cartoon);
    }

    bool idk = true;
    for(const auto &ani : order){
        cout << ani << ": ";
        auto &tmp = m[ani];
        for(auto &car : tmp)
            cout << car << ' ';
        if(ani == *(--order.end())) break;
        cout << endl;
    }

}