#include<iostream>
#include<vector>
#include<utility>
#include<algorithm>

using namespace std;

int main(){
    string s;
    vector<pair<string,double>> v;
    while(cin>>s && s!="END"){
        double n; cin>>n; 
        v.push_back(make_pair(s,n));
    }

    string s2;
    vector<pair<string,double>> ans;
    bool sold=false;
    while(cin>>s2){
        bool found_s2 = false;
        //find it2 (find s2 in ans)
        auto it2 = ans.begin();
        for(; it2!=ans.end() ; ++it2){
            if(s2==it2->first){ 
                found_s2 = true;
                break;
            }
        }

        //find it (find s2 in v)
        for(auto it=v.begin() ; it!=v.end() ; ++it){
            if(s2==it->first){
                sold = true;
                if(!found_s2)
                    ans.push_back(*it);
                else
                    it2->second += it->second;
                break;
            }
        }

        it2=ans.begin();
        //sort
        sort(ans.begin(), ans.end(), 
         [](const pair<string,double> &a, const pair<string,double> &b) {
            if(a.second == b.second) 
                return a.first < b.first;//first
            return a.second > b.second;//second (primary)
         });
    }

    if(!sold) cout << "No Sales";
    else{
        //print 3 
        int limit = min((int)ans.size(),3);
        for(int i=0 ; i<limit ; ++i)
            cout << ans[i].first << ' ' << ans[i].second << endl;
    }
}