#include<iostream>
#include<map>
#include<vector>
#include<algorithm>
#include<numeric>

using namespace std;

int main(){
    int n;
    cin >> n;
    int n2;
    while(n--){
        vector<int> v;
        cin >> n2;
        int tmp;
        while(n2--){
            cin >> tmp;
            v.push_back(tmp);
        }
        int res = accumulate(v.begin() , v.end() , 0) - *(min_element(v.begin() , v.end()));
        cout << res << endl;
    }

}