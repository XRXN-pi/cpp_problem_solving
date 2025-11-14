#include<bits/stdc++.h>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false); std::cin.tie(0);

    int n,m,start;
    cin >> n>> m >> start;

    int a,s;
    vector<int> day,mon;
    while(n--){
        cin >> a >> s;
        day.push_back(a);
        mon.push_back(s);
    }

    long long p ;
    int x;
    while(m--){
        cin >> p >> x;

        int sum_day = 0;
        long long sum = start;

        int idx=0;
        bool con = true,first=true;
        while(sum < p){
            if(first){
                sum += (day[idx]-1)*start;
                sum_day = day[idx];
                first = false;
            }
            else{
                if(con){
                    sum += mon[idx-1]*(day[idx]-day[idx-1]);
                    sum_day = day[idx-1];
                }else{
                    int tmp = ceil((p-sum)*1.0/mon.back());
                    sum_day += tmp;
                    sum += mon.back()*tmp;
                }  
            }

            if(sum_day>=x){
                if(sum == p) break;
                sum = 0;
            }

            if(idx < mon.size()){
                idx++;
                con = false;
            }
        }

        if(sum > p){
            int tmp = (sum-p)/mon[idx];
            sum_day -= tmp;
        }

        cout << sum_day << " ";
    }

}
