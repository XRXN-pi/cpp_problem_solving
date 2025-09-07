#include<iostream>
#include<cctype>
#include<string>

using namespace std;


int main(){
    string s;
    while(getline(cin,s)){
        bool inside = false;

        for(int i=0 ; i<s.size() ; i++){
            if(!(isalpha(s[i]) || s[i]==' '|| s[i]=='-' ||
            s[i]=='.' || s[i]==',' || s[i]=='\'')){ 
                inside = !inside;
                continue;
            }

            if(inside) cout << s[i];
        }

        cout << endl;
    }
}