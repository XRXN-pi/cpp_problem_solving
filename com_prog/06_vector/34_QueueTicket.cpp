#include<iostream>
#include<vector>
#include<string>

using namespace std;

int main(){
    int n;
    cin >> n;

    cin.ignore();
    vector<pair<string,vector<int>>> output;
    vector<int> time;
    string s1;
    int s2,startQ,Q;
    while(n--){
        cin >> s1;
        if(s1!="next" || s1!="avg_qtime"){
            cin >> s2;
            if(s1=="reset"){
                startQ = s2;
                Q = startQ;
                output.push_back(make_pair("ticket",{s2}))
            }else if(s1 == "new"){
                Q++;
                time.push_back(s2);
                output.push_back(make_pair("ticket",{Q}));
            }else{
                auto i = output.rfind()
                output.push_back(make_pair("qtime",))
            }
        }else{

        }
    }

}