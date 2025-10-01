#include<bits/stdc++.h>
using namespace std;

int main(){
    string bingo; getline(cin, bingo);
    string bgtable[5][5];
    string bingoo = "BINGO";
    bool found[5][5];
    for(int i = 0; i < 5; ++i){
        for(int j = 0; j < 5; ++j){
            string s; cin >> s;
            bgtable[i][j] = s;
            if(s[0] != '*') found[i][j] = false;
            else found[i][j] = true;
        }
    }
    string s;
    vector<string> caller;
    int call = 0;
    while(cin >> s){
        caller.push_back(s);
    }
    int stop = 0;
    for(int i = 0; i < caller.size(); ++i){
        if(stop) break;
        char col = caller[i][0]; string num = caller[i].substr(1);
        //cout << col << bingoo.find(col) << " " << num << "\n";

        for(int j = 0; j < 5; ++j){
            if(num == bgtable[j][bingoo.find(col)]) found[j][bingoo.find(col)] = true;
        }
        //check vertical
        for(int j = 0; j < 5; ++j){
            if(found[0][j] and found[1][j] and found[2][j] and found[3][j] and found[4][j]) {call = i; stop = 1;}
        }
        //check horizantal
        for(int j = 0; j < 5; ++j){
            if(found[j][0] and found[j][1] and found[j][2] and found[j][3] and found[j][4]) {call = i; stop = 1;}
        }
        //check diagnol
        if(found[0][0] and found[1][1] and found[2][2] and found[3][3] and found[4][4]) {call = i; stop = 1;}
        if(found[0][4] and found[1][3] and found[2][2] and found[3][1] and found[4][0]) {call = i; stop = 1;}
    }
    cout << call+1 << "\n";
    int flag = 0;
    //print horizantal
    for(int j = 0; j < 5; ++j){
        if(found[j][0] and found[j][1] and found[j][2] and found[j][3] and found[j][4]){
            if(flag == 1) cout << "\n";
            for(int i = 0; i < 5; ++i){
                if(bgtable[j][i][0] == '*') continue;
                if(i != 4)cout << bingoo[i] << bgtable[j][i] <<", ";
                else cout << bingoo[i] << bgtable[j][i];
            }
            if(flag == 0) flag = 1;
        }
            
    }
    //print vertical
    for(int j = 0; j < 5; ++j){
        if(found[0][j] and found[1][j] and found[2][j] and found[3][j] and found[4][j]) {
            if(flag == 1) cout << "\n";
            for(int i = 0; i < 5; ++i){
                if(bgtable[i][j][0] == '*') continue;
                if(i != 4)cout << bingoo[j] << bgtable[i][j] <<", ";
                else cout << bingoo[j] << bgtable[i][j];
            }
            if(flag == 0) flag = 1;
        }
    }
    //print diagnol
    if(found[0][0] and found[1][1] and found[2][2] and found[3][3] and found[4][4]) {
        if(flag == 1) cout << "\n";
        for(int i = 0; i < 5; ++i){
            if(bgtable[i][i][0] == '*') continue;
            if(i != 4)cout << bingoo[i] << bgtable[i][i] <<", ";
            else cout << bingoo[i] << bgtable[i][i];
        }
        if(flag == 0) flag = 1;
    }
    if(found[0][4] and found[1][3] and found[2][2] and found[3][1] and found[4][0]) {
        if(flag == 1) cout << "\n";
        for(int i = 0; i < 5; ++i){
            if(bgtable[4-i][i][0] == '*') continue;
            if(i != 4)cout << bingoo[i] << bgtable[4-i][i] <<", ";
            else cout << bingoo[i] << bgtable[4-i][i];
        }
    }
    
    return 0;
}