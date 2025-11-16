#include<iostream>
#include<set>
#include<algorithm>

using namespace std;

int main(){
    int n,m,k;
    cin >> n >> m >> k;

    set<int> s;
    int goon;
    while(n--){
        cin >> goon;
        s.insert(goon);
    }

    while(m--){
        cin >> goon;

        int res = 0;
        auto  itL = lower_bound(s.begin() , s.end() , goon-k) , itR = lower_bound(s.begin() , s.end() , goon+k);

        if(itR != s.end() && itL != s.end()) res++;

        int count = 0;
        while(itL != itR){
            count++;
            ++itL;
        }
        cout <<  res  << " ";
    }

}