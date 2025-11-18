#include<bits/stdc++.h>

using namespace std;

int r,c;


void cum(vector<vector<bool>> &v , string res , int cur_r , int cur_c , vector<vector<bool>> &visited){
    if(cur_r == r-1 && cur_c == c-1){
        cout << res << endl;
        return;
    }

    visited[cur_r][cur_c] = true;

    //a
    if(cur_c + 1 < c && 
        v[cur_r][cur_c+1] &&
        !visited[cur_r][cur_c+1]){
        cum(v, res + "A", cur_r , cur_c + 1 , visited);
    }
    
    //b
    if(cur_r + 1 < r && 
        v[cur_r+1][cur_c] && 
        !visited[cur_r+1][cur_c]){
        cum(v, res + "B", cur_r + 1, cur_c , visited);
    }
    
    //c
    size_t idx = res.size();
    if(cur_r - 1 >= 0 && 
        v[cur_r-1][cur_c] && 
        !visited[cur_r-1][cur_c]){
        cum(v, res + "C", cur_r - 1, cur_c , visited);
    }

    visited[cur_r][cur_c] = false; 

        
}


int main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);

    cin >> r >> c;

    int mr=r,mc=c;
    vector<vector<bool>> v(mr , vector<bool>(mc ,true));
    int tmp;
    for(int i=0 ; i<mr ; i++){
        for(int j=0 ; j<mc ; j++){
            cin >> tmp;
            if(tmp == 1) v[i][j] = false;
        }
    }

    vector<string> res;

    //do something
    //do in idx
    vector<vector<bool>> visited(mr , vector<bool>(mc , false));
    cum(v , "" , 0 , 0 , visited);

    cout << "DONE\n";
}