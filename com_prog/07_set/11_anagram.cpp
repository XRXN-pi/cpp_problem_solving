#include<iostream>
#include<set>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string s1;getline(cin , s1);
    string s2;getline(cin , s2);

    multiset<char> set1,set2;

    for(char c : s1){
        if(c!=' '){
        c = tolower(c);
        set1.insert(c);
        }
    }
    for(char c : s2){
        if(c!=' '){
            c = tolower(c);
            set2.insert(c);
        }
    }

    if(set1==set2) cout << "YES";
    else cout << "NO";

}