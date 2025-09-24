#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    int n1,n2;
    cin >> n1 >> n2;
    vector<int> v;
    while(n1--){
        int tmp;
        cin >> tmp;
        v.push_back(tmp);
    }

    cin.ignore();
    while(n2--){
        getline(cin,s);
        int s1,s2;
        auto tmp = s.find(' ');
        if(tmp != string::npos){
            s1 = stoi(s.substr(0,tmp));
            s2 = stoi(s.substr(tmp+1));
            if(s1 == 1){
                v.push_back(s2);
            }else if(s1 == 4){
                for(auto &e : v){
                    e += s2;
                }
            }else if(s1 == 5){
                for(auto it=v.begin() ; it!=v.end() ;)
                    if(*it < s2) it = v.erase(it);
                    else ++it;
            }else if(s1 == 6){
                int itmp = 0;
                
                while(s2-- && !v.empty()){
                    itmp += v.back();
                    v.pop_back();
                }
                v.push_back(itmp);
            }
        }else{
            int si = stoi(s);
            if(si==2 && !v.empty()) v.pop_back();
            else if(si == 3 & !v.empty()) v.erase(v.begin());
        }
    }

    int total=0;
    for(auto &e : v)
        total += e;

    cout << v.size() << " " << total;

}