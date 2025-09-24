#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>

using namespace std;

vector<tuple<int,int,int>> group(vector<int> &v){
    vector<tuple<int,int,int>> a;
    for(auto it=v.begin() ; it<v.end() ; ++it){
        if(*it!=*(it+1) || it==v.end()-1) a.push_back(make_tuple(*it,it-v.begin(),it+1-v.begin()));
        else{
            auto last = it;
            for(;*last==*(last+1) ; ++last)
            a.push_back(make_tuple(*it , it-v.begin() , last+2-v.begin()));
            it = last-1;
        }
    }
    return a;
}

int maxRange(vector<tuple<int,int,int>> &v){
    int maxr = -10e9;
    for(auto it = v.begin() ; it!=v.end() ; ++it){
        if(maxr<(get<2>(*it)-get<1>(*it))) 
            maxr = get<2>(*it)-get<1>(*it);
    }
    return maxr;
}

int main(){
    vector<int> v;
    int n;
    while(cin>>n) 
        v.push_back(n);

    vector<tuple<int,int,int>> ans = group(v);

    int maxr = maxRange(ans);

    vector<tuple<int,int,int>> last;

    for (auto it = ans.begin(); it != ans.end(); ++it) {
        if (get<2>(*it) - get<1>(*it) == maxr) {
            last.push_back(*it);
        }
        sort(last.begin(),last.end());
    }

    for (auto &t : last) {
            cout << get<0>(t) << " --> x[ " 
                << get<1>(t) << " : " 
                << get<2>(t) << " ]" << endl;
    }


}