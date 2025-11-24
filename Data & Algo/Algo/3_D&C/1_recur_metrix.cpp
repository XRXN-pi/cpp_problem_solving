#include<bits/stdc++.h>

using namespace std;

void recur(vector<vector<int>> &v, int a , int b , int top , int bottom , int left, int right){
    if(a==0){
        v[top][left] = b;
        return;
    }

    recur(v , a-1 , b , top , (top + bottom)/2 , left , (left + right)/2);
    recur(v , a-1 , b-1 , top , (top + bottom)/2  , (left + right)/2 , right);
    recur(v , a-1 , b+1 , (top + bottom)/2  , bottom , left , (left + right)/2);
    recur(v , a-1 , b , (top + bottom)/2  , bottom , (left + right)/2 , right);

}

int main(){
    int a,b;
    cin >> a >> b;

    int dim = 1 << a;
    vector<vector<int>> res(dim , vector<int>(dim));
    recur(res ,a ,b ,0 , dim ,0 , dim);

    for(auto &e : res){
        for(auto &i : e) 
            cout << i << " ";
        cout << "\n";
    }
        
}