#include<bits/stdc++.h>

using namespace std;

bool check(vector<int> &v ,int k ){// bool rev , int idx  int half = k/2;
    if(k == 1){
        if (v[0] == 0 && v[1] == 1) return true;
        else return false;
    }

    int half = v.size()/2;
    vector<int> left(v.begin() , v.begin() + half);
    vector<int> right(v.begin() + half , v.end());


    bool first = check(left , k-1);
    bool second = check(right , k-1);

    if(!first){
        reverse(left.begin() , left.end());
        first = check(left , k-1);
    }

    if(first && second) return true;
    return false;
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n,k;
    cin >> n >> k;

    // int 
    int dig = pow(2,k);
    int tmp;
    while(n--){
        vector<int> v;
        for(int i=0 ; i<dig ; i++){
            cin >> tmp;
            v.push_back(tmp);
        }
        if(check(v , k)) cout << "yes\n";
        else cout << "no\n";
    }

    
}