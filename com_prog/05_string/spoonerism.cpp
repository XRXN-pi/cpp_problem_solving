#include<iostream>
#include<string>
#include<cmath>
using namespace std;

int main(){
    string s; getline(cin, s);

    int idx1, idx11;
    for(int i=0 ; s[i]!=' ' ; i++){
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
            idx1=i;
        }
        if(s[i+1]==' ') {
            idx11=i+1;
            break;
        }
    }

    int idx2, idx22 = s.size() - 1;
    for(int i=s.size()-1 ; s[i]!=' '; i--) {
        if(s[i-1]=='a'||s[i-1]=='e'||s[i-1]=='i'||s[i-1]=='o'||s[i-1]=='u') idx2=i;
    }

    string tmp1 = s.substr(idx1, idx11 - idx1);
    string tmp2 = s.substr(idx2, idx22 - idx2 + 1);

    int dif = abs((int)tmp1.size() - (int)tmp2.size());

    s.replace(idx1, idx11 - idx1, tmp2);
    if(tmp1.size() > tmp2.size())
        s.replace(idx2 - dif, idx22 - idx2 + 1, tmp1);
    else
        s.replace(idx2 + dif, idx22 - idx2 + 1, tmp1);

    cout << s;
}
