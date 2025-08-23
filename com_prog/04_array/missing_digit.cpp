#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string s;
    cin >> s;

    int found[10];

    for(int i=0 ; i<10 ; i++){
        found[i] = 0;
    }

    for(int i=0 ; i<s.size() ; i++){
        if(isdigit(s[i])){
            int d = s[i]-'0';
            found[d] = 1;
        }
    }

    //output
    bool missing = false;
    for(int d=0 ; d<10 ; d++){
        if(found[d]==0){
            if(missing) cout << ",";
            cout << d;
            missing = true;
        }
    }

    if(!missing) cout << "None";
}