#include<iostream>
#include<set>
#include<cmath>
#include<algorithm>
#include<sstream>
#include<string>

using namespace std;

int main(){
    bool first = true;
    string input;
    set<int> un_set , in_set , d_set;
    while(getline(cin,input)){
        int x;
        istringstream iss(input);
        set<int> tmp_set;
        while(iss >> x){
            tmp_set.insert(x);
            un_set.insert(x);
        }

        if(first){
            in_set = tmp_set;
            d_set = tmp_set;
        }
        
        //intersect 
        auto i1 = in_set.begin() , e1 = in_set.end();
        auto i2 = tmp_set.begin() , e2 = tmp_set.end();
        while(i1 != e1 && i2 != e2){
            if(*i1 > *i2){
                ++i2;
            }else if(*i1 < *i2){
                i1 = in_set.erase(i1);
            }else{
                ++i1,++i2;
            }
        }
        while(i1 != e1)
            i1 = in_set.erase(i1);
         
        //dif
        if(first){
            first = false;
            continue;
        }
        auto i3 = d_set.begin() , e3 = d_set.end();
        i2 = tmp_set.begin();
        while(i3 != e3 && i2 != e2){
            if(*i3 > *i2){
                ++i2;
            }else if(*i3 < *i2){
                ++i3;
            }else{
                i3 = d_set.erase(i3);
                ++i2;
            }
        }
    }

    //output
    cout << "U: ";
    if(un_set.empty()) cout << "empty set";
    else{
        for(int n : un_set)
            cout << n << ' ';
    }
    cout << endl;

    cout << "I: ";
    if(in_set.empty()) cout << "empty set";
    else{
        for(int n : in_set)
            cout << n << ' ';
    }
    cout << endl;

    cout << "D: ";
    if(d_set.empty()) cout << "empty set";
    else{
        for(int n : d_set)
            cout << n << ' ';
    }
    cout << endl;

}