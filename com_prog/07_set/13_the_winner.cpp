#include<iostream>
#include<set>

using namespace std;

int main(){
    string s1,s2;
    set<string> sw,sl;
    while(cin>>s1>>s2){
        sw.insert(s1);
        sl.insert(s2);
    }

    auto i1 = sw.begin() , e1=sw.end();
    auto i2 = sl.begin() , e2=sl.end();
    while(i1 != e1 && i2 != e2){
        if(*i1 == *i2){
            i1 = sw.erase(i1);
            ++i2;
        }else if(*i1 > *i2){
            ++i2;
        }else{
            ++i1;
        }
    }
    if(sw.empty()){
        cout << "None";
        return 0;
    }

    for(auto e : sw) cout << e << ' ';
}