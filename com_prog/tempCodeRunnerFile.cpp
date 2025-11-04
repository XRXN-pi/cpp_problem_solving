#include<iostream>
#include<set>
#include<cmath>

using namespace std;

set<int> intersection_1(set<int> &s1 , set<int> &s2){
    set<int> s;
    for(auto e : s1){
        if(s2.find(e) != s2.end()) 
            s.insert(e);
    }
    return s;
}

set<int> intersection_2(set<int> &s1 , set<int> &s2){
    set<int> s;
    auto i1 = s1.begin() , e1 = s1.end();
    auto i2 = s2.begin() , e2 = s2.end();
    while(i1 != e1 && i2 != e2){
        if(*i1 < *i2){
            ++i1;
        }else if(*i1 > *i2){
            ++i2;
        }else{
            s.insert(*i1);
            ++i1; ++i2;
        }
    }
    return s;
}

void intersection_3(set<int> &s1 , set<int> &s2){
    auto i1 = s1.begin() , e1 = s1.end();
    auto i2 = s2.begin() , e2 = s2.end();
    while(i1 != e1 && i2 != e2){
        if(*i1 < *i2){
            i1 = s1.erase(i1);
        }else if(*i1 > *i2){
            ++i2;//better if erasing isn’t required(faster)
        }else{
            ++i1 , ++i2;
        }
    }
    while(i1 != e1) i1 = s1.erase(i1);
}

int main(){
    set<int> s1,s2;
    int n;
    while(cin>>n)
        s1.insert(n);
    
    while(cin>>n)
        s2.insert(n);

    set<int> s = intersection_1(s1,s2);
    for(int e : s) cout << e << " ";
}