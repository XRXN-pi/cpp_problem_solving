#include<iostream>
#include<vector>
#include<numeric>
#include<string>
#include<sstream>
#include<algorithm>

using namespace std;

vector<vector<int>> first(vector<int> &v){
    vector<vector<int>> res;
    for(auto &x : v){
        bool placed = false;

        for(auto &bin : res){
            int sum = accumulate(bin.begin(),bin.end(),0);
            if(sum+x <= 100){
                placed = true;
                bin.push_back(x);
                break;
            }
        }

        if(!placed) res.push_back({x});
    }
    return res;
}

vector<vector<int>> best(vector<int> &v){
    vector<vector<int>> res;
    for(auto &x : v){
        auto best_it = res.end();
        int minspace = 1e9;

        for(auto it=res.begin() ; it!=res.end() ; ++it){
            int used = accumulate(it->begin() , it->end() , 0);
            used += x;
            if(used > 100) continue;

            int space = 100 - used;
            if(space < minspace){
                minspace = space;
                best_it = it;
            }
        }

        (best_it==res.end())? res.push_back({x}) : best_it->push_back(x);
    }
    return res;
} 

void sort_vec(vector<vector<int>> &v){
    sort(v.begin() , v.end() , 
    [] (const vector<int> &a,const vector<int> &b){
        int sumA = accumulate(a.begin() , a.end() , 0),
            sumB = accumulate(b.begin() , b.end() , 0);
        
        if(sumA != sumB)
            return sumA > sumB;
        else{
            if(a.size()==b.size()){
                return a < b;
            }else return  a.size() < b.size();
        }
    });
}

int main(){
    string s; cin>>s;
    cin.ignore();
    
    string line; getline(cin,line);// read one line of numbers
    istringstream iss(line);

    vector<int> v;
    int n;
    while(iss >> n) v.push_back(n);

    
    vector<vector<int>> res = (s=="first")? first(v) : best(v);

    for(auto &e : res)
        sort(e.begin() , e.end());
    sort_vec(res);
    
    for(auto &e : res){
        for(auto &e2 : e)
            cout << e2 << " ";
        cout << endl;
    }
}