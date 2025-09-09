#include<iostream>
#include<cctype>

using namespace std;

int main(){
    string s;
    cin >> s;

    bool print_space = false;

    for(int i=0  ; i<s.size() ; i++){
        if(print_space){
            cout << ", ";
            print_space = false;
        }

        if(isupper(s[i+1])) print_space = true;

        if(isdigit(s[i+1])){
            print_space = true;
            if(isdigit(s[i]))
                print_space = false;
        }
        
        if(isdigit(s[i]) && isalpha(s[i+1])) print_space = true;

        cout << s[i];
    }
}