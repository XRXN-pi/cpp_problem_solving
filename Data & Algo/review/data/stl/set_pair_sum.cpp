#include<vector>
#include<iostream>
#include<algorithm>
#include<set>

using namespace std;

int main(){
    int n;
    cin >> n;

    int k = n;
    set<int> s;
    int tmp;
    while(n--){
        cin >> tmp;
        s.insert(tmp);
    }

    auto il = s.begin() , ir = s.end();
    ir--;
    int res = 0;
    while(il!=ir && il != s.end()){
        int sum = *il + *ir;
        if(sum == k){
            res++;
            if(il==ir) break;
            ++il;
            if(il==ir) break;
            --ir;
        }
        else if(sum < k) ++il;
        else --ir;
    }

    cout << res;

}