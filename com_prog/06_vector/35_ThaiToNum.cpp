#include<iostream>
#include<string>
#include<vector>
#include<utility>
#include<sstream>
#include<cmath>
#include<map>

using namespace std;

vector<string> TaiNum = {"soon", "neung", "song", "sam", "si", "ha", "hok", "chet", "paet", "kao","et","yi"};
map<string,int> TaiNumRes = {
    {"soon",0}, {"neung",1}, {"song",2}, {"sam",3}, {"si",4}, 
    {"ha",5}, {"hok",6}, {"chet",7}, {"paet",8}, {"kao",9},
    {"et",1},{"yi",2}
};

map<string,int> LakRes = {
    {"sip",10}, 
    {"roi",100}, 
    {"phan",1000}, 
    {"muen",10000}, 
    {"saen",100000}, 
    {"lan",1000000}
};

int main(){
    string line;
    while(getline(cin,line) && line!="q"){
        int res=0;
        istringstream iss(line);

        int tmp = 0;
        string s;
        while(iss >> s){
            if(TaiNumRes.count(s)){
                tmp += TaiNumRes[s];        
            }else{
                if(s=="sip" && tmp==0){
                    tmp += LakRes[s];
                    continue;
                }
                
                tmp *= LakRes[s];

                res += tmp;
                tmp = 0;
            }
        }
        res += tmp;
        cout << res << endl;
    }

}