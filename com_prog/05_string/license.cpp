#include<iostream>
#include<string>

using namespace std;

int main(){
    string s;int m;cin>>s>>m;

    int legtai = stoi(s.substr(4,3)),sum=legtai+m;

    int count = sum/1000;
    sum %= 1000;

    s.erase(4,3);s+=string(3-to_string(sum).size(),'0')+to_string(sum);

    while(count--){
        if(s[2]=='Z'){
            s[2]='A';
            if(s[1]!='Z') s[1]+=1;
            else{
                s[1]='A';
                s[0]+=1;
            }
        }else s[2]+=1;
        
    }

    cout << s;

}