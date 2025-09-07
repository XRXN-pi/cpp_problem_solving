#include<iostream>
#include<cctype>
#include<string>

using namespace std;

int main(){
    int a[26] = {0};
    string s;
    getline(cin , s);

    for(int i=0 ; i<s.size() ; i++){
        if(s[i] >= 'a' && s[i] <= 'z'){
            a[s[i]-'a']++;
        }else if(isupper(s[i])){
            a[s[i]-'A']++;
        }
    }

    for(int i=0 ; i<26 ; i++){
        char c = 'a'+i;
        if(a[i]>0) cout << c << " -> " << a[i] << endl;
    }


}