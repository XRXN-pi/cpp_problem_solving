#include<iostream>
#include<vector>
#include<sstream>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string line;
    vector<vector<string>> input;
    int count=6;
    while(count--){
        getline(cin,line);
        istringstream iss(line);
        string s;

        vector<string> v_tmp;
        while(iss >> s)
            v_tmp.push_back(s);

        input.push_back(v_tmp);
    }

    string code;
    vector<string> res;
    while(cin >> code){
        count++;
        string column(1 , code[0]),
            num = code.substr(1);
        auto i1 = input.begin();
        bool notfound = false;

        //1.find location of code & mark
        auto i2 = find(i1->begin() , i1->end() , column);
        if(i2 == i1->end()) notfound = true;
        size_t idx = i2 - i1->begin();

        for(++i1; i1!=input.end() ; ++i1){
            if((*i1)[idx]==num){
                (*i1)[idx] = "*";
                res.push_back(code);
                break;
            }else if(i1==input.end()-1) notfound = true;
        }

        if(notfound) continue;

        //2.check if its bingo
        bool BINGO = false;
        for(int r=1 ; r < 5 ; ++r){
            bool rowBingo = true,clmBingo = true;
            for(int c=0 ; c < 5 ; ++c){
                if(input[r][c]!="*")
                    rowBingo = false;

                if(c+1<5 && input[c+1][r-1]=="*")
                    
            }
        }

        if(BINGO) break;
    }
}