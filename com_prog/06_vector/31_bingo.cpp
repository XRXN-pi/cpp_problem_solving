#include<iostream>
#include<vector>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    vector<vector<string>> input;
    int count=6;
    while(count--){
        string s;
        vector<string> v_tmp;
        int n=5;
        while(n--){
            cin >> s;
            v_tmp.push_back(s);
        }

        input.push_back(v_tmp);
    }

    count = 0;
    string code;
    vector<string> marked;
    vector<vector<string>> res;
    marked.push_back("*");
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
                marked.push_back(code);
                break;
            }else if(i1==input.end()-1) notfound = true;
        }

        if(notfound) continue;

        //2.check if its bingo
        vector<string> tmp;
        bool BINGO = false;
        for(int r=1 ; r<5 ; r++){//row
            bool rowBingo = true;
            for(int c=0 ; c<5 ; c++){
                string check = input[0][r]+input[r][c];
                tmp.push_back(check);
                auto i = find(marked.begin() , marked.end() ,check);
                if(i == marked.end()){
                    tmp.clear();
                    rowBingo = false;
                    break;
                }
            }
            if(rowBingo){
                res.push_back(tmp);
                break;
            }
        }

        tmp.clear();
        for(int c=0 ; c<5 ;c++){//column
            bool clmBingo = true;
            for(int r=1 ; r<5 ; r++){
                string check = input[0][c]+input[r][c];
                tmp.push_back(check);
                auto i = find(marked.begin() , marked.end() ,check);
                if(i == marked.end()){
                    tmp.clear();
                    clmBingo = false;
                    break;
                }
            }
            if(clmBingo){
                res.push_back(tmp);
                break;
            }
        }

        tmp.clear();
        for(int i=1 ; i<6 ;i++){//diag1
            bool diag1 = true;
            string check = input[0][i-1]+input[i][i-1];
            tmp.push_back(check);
            if(find(marked.begin() , marked.end() , check)==marked.end()){
                diag1 = false; break;
            }
            if(diag1) {res.push_back(tmp); break;}
        }

        tmp.clear();
        for(int i=1 ; i<6 ;i++){//diag2
            bool diag2 = true;
            string check = input[0][5-i]+input[i][i-1];
            tmp.push_back(check);
            if(find(marked.begin() , marked.end() , check)==marked.end()){
                diag2 = false; break;
            }
            if(diag2) {res.push_back(tmp) ; break;}
        }
        
        if(!res.empty()) break;
    }
    cout << count << " ";
    for(vector<string> &v : res){
        for(string &s : v){
            cout << s;
            if(s!=v.back()) cout << ", ";
        }
        cout << endl;
    }
}