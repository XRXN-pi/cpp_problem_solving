#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>

using namespace std;

vector<vector<int>> first(vector<int> &v){
    vector<vector<int>> res;
    for(int x : v){
        int used = 0;
        for(auto it=res.begin() ; it!=res.end() ; ++it){
            used = accumulate(it->begin() , it->end() , 0);
            if(used+x <= 100){
                it->push_back(x);
                break;
            }else if((used>100 && it==res.end()-1) || res.empty()) 
                res.push_back({x});
        }
    }
    return res;
}

vector<vector<int>> best(vector<int> &v){
    vector<vector<int>> res;

    for(int x : v){
        int minspace = 101;
        auto best_it = res.end();

        //finding where n will fit
        for(auto it=res.begin() ; it!=res.end() ; ++it){
            int used = accumulate(it->begin() , it->end() , 0);
            int space = 100 - used;
            if(space < minspace){
                minspace = space - x;
                best_it = it;
            }
        }

        //insert n
        if(best_it != res.end())
            best_it->push_back(x);
        else    
            res.push_back({x});
    }
    return res;
}

vector<vector<int>> sort_vec(vector<vector<int>> &v){
    sort(v.begin() , v.end() , 
        [](const vector<int> &a, const vector<int> &b){
            int sumA = accumulate(a.begin() , a.end(),0);
            int sumB = accumulate(b.begin() , b.end(),0);
            if(sumA == sumB)
                return a.size() < b.size();
            else 
                return accumulate(a.begin() , a.end(),0) > accumulate(b.begin() , b.end(),0);
        }
    );
    return v;
}

int main(){
    string s;
    cin >> s;
    vector<int> v;
    int n;
    while(cin>>n)
        v.push_back(n);

    vector<vector<int>> res;
    
    if(s=="first") res = first(v);
    else res = best(v);

    //sort_vec(res);

    for(auto &row : res){
        for(auto &x : row) cout << x << " ";
        cout << endl;
    }

}