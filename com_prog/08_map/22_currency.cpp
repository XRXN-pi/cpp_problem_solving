#include<iostream>
#include<map>
#include<vector>

using namespace std;

int main(){
    int n;
    cin >> n;

    map<string,double> rate;
    string cu;
    double th;
    while(n--){
        cin >> cu >> th;
        rate[cu] = th;
    }

    cin >> n;
    vector<string> order;
    while(cin>>cu)
        order.push_back(cu);

    bool first = true;
    for(auto it = order.begin() ; it !=order.end() ; ++it){
        if(first){
            cout << n << ' ' << *it << " -> ";
            first = false;
            continue;
        }

        auto pre = *(it-1);
        if(*it == pre);
        else if(pre == "THB")
            n /= rate[*it];
        else if(*it == "THB")
            n *= rate[pre];
        else
            n = n*rate[pre]/rate[*it];

        cout << n << " " << *it;
        
        if(it != order.end()-1) cout << " -> ";
    }

}