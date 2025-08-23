#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string a;
    cin >> a;

    int found[10];
    for(int i=0 ; i<10 ; i++){
        found[i] = 0;
    }

    for(int i=0 ; i<a.size() ; i++){
        if(isdigit(a[i])){
            int d = a[i]-'0';
            found[d] = 1;
        }
    }

    bool missing = false;
    for(int d=0 ; d<10 ; d++){
        if(found[d]==0){
            if(missing) cout << ",";
            cout << d;
            missing = true;
        }
    }

    if(!missing) cout << "None";

    return 0;


}