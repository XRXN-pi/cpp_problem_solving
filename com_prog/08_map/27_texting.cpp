#include<iostream>
#include<map>

using namespace std;

int main(){
    
    map<string,string> t2k = {{0,' '}};
    map<string,string> k2t = {{' ',0}};
    for(int i=2 ; i<10 ; i++){
        string tmp = to_string(i);
        if(i==2) 
        t2k[tmp] = tk2[tmp-1] + 2;
    }

}