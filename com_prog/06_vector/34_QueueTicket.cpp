#include<iostream>
#include<vector>
#include<string>
#include<map>
#include<tuple>
#include<numeric>
#include<cmath>

using namespace std;

int main(){
    double n;
    cin >> n;
    n--;

    vector<pair<string,vector<double>>> output;
    vector<tuple<string,double,double>> time;// cmd q time
    string s1;
    double s2 , newQ , curQ ;
    cin >> s1 >> newQ;
    curQ = newQ;
    const double startQ = newQ;
    newQ--;curQ--;//make first dont hav to add bool
    vector<double> waitV;
    double wait;
    while(n--){
        cin >> s1;
        if(s1!="next" && s1!="avg_qtime"){
            cin >> s2;
            if(s1=="new"){
                newQ++;
                output.push_back(make_pair("ticket",vector<double>{newQ*1.0}));

                time.push_back(make_tuple(s1,newQ,s2));
            }else{//order t
                auto it = time.begin();
                for(; it !=time.end() ; ++it){
                    if(get<0>(*it)=="new" && get<1>(*it)==curQ)
                        break;
                }
                wait = s2-get<2>(*it);
                output.push_back(make_pair("qtime",vector<double>{curQ*1.0,wait*1.0}));

                time.push_back(make_tuple(s1,curQ,s2));
                waitV.push_back(wait);
            }
        }else{
            if(s1=="next"){
                curQ++;
                output.push_back(make_pair("call",vector<double>{curQ*1.0}));
            }else{
                double sum = accumulate(waitV.begin() , waitV.end(),0);
                double avg = sum/waitV.size()*1.0;
                avg = round(avg*100.0)/100.0;

                output.push_back(make_pair("avg_qtime",
                    vector<double>{avg}));
            }
        }
    }

    for(auto &e : output){
        cout << ">> " << e.first  << " ";
        for(auto & i : e.second){
            if(e.first!="avg_qtime") cout << (int)i << " ";
            else cout << i << " ";
        }
        cout << endl;
    }

}