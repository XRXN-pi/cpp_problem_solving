#include<iostream>
#include<utility>
#include<vector>
#include<map>
#include<string>

using namespace std;

int main(){
    int n; 
    cin >> n;
 
    while(n--){
        string c1,c2;
        cin >> c1 >> c2;
        int score1=0 ,score2=0;

        string s;
        int si1,si2;
        vector<int> v1,v2;
        while(cin >> s && s!="*"){
            auto idx = s.find('-');
            si1 = stoi(s.substr(0,idx));
            si2 = stoi(s.substr(idx+1));

            v1.push_back(si1);
            v2.push_back(si2);

            if(si1 > si2) score1++;
            else  score2++;
        }

        if(score1>score2){
            cout << "*" << c1 << " " << score1 << " [ ";
            for(auto &e : v1) cout << e << " ";
            cout << "]" << endl;

            cout << c2 << " " << score2 << " [ ";
            for(auto &e : v2) cout << e << " ";
            cout << "]" << endl;
        }else{
            cout <<c1 << " " << score1 << " [ ";
            for(auto &e : v1) cout << e << " ";
            cout << "]"<< endl;

            cout << "*" << c2 << " " << score2 << " [ ";
            for(auto &e : v2) cout << e << " ";
            cout << "]"<< endl;
        }
    }

}