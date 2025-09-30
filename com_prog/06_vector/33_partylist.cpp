#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>

using namespace std;

int main(){
    long long sum = 0;
    string name;
    int point;
    vector<pair<string,int>> v;//ขื่อพรรค คะแนน
    while(cin >> name && name!="END"){
        cin >> point;
        sum += point;
        v.push_back(make_pair(name,point));
    }

    double avg = sum/100.0;
    int sum2 = 0;
    vector<pair<int,double>> cal;//จำนวน สส - เศษ
    for(auto &e : v){
        double tmp = e.second/avg;
        int tmp_int = tmp;
        sum2 += tmp_int;
        cal.push_back(make_pair(tmp_int , tmp-tmp_int));
    }

    while(sum2<100){
        double max_val = -1e9;
        auto bed_it = cal.end();
        for(auto it = cal.begin() ; it!=cal.end() ; ++it){
            if(it->second > max_val){
                max_val = it->second;
                bed_it = it;
            }
        }
        bed_it->first++;
        bed_it->second=0;
        sum2++;
    }

    vector<pair<string,pair<int,int>>> res;
    auto i1=v.begin();
    auto i2=cal.begin();
    for( ; i1!=v.end() ; ++i1,++i2){
        res.push_back(make_pair(i1->first , make_pair(i2->first,i1->second)));
    }

    sort(res.begin(), res.end(),
        [](const pair<string, pair<int,int>> &a,
        const pair<string, pair<int,int>> &b) {
            return (a.second.first == b.second.first) 
            ? a.second.second > b.second.second
            : a.second.first > b.second.first;
        });


    for(auto &e : res){
        if(e.second.first != 0){
            cout << e.first << " " << 
            e.second.first << " " <<
            e.second.second << endl;
        }
    }
}