#include<iostream>
#include<vector>

using namespace std;

//linear search for element
int find(vector<int> & v , int e){
    int i=0;
    for(int n=v.size() ; i<n ; ++i)
        if(v.at(i)==e) break;
    return i;
}

//insert element into sorted vector
void insort(vector<int> & v , int e){
    int mid , left = 0 , right = v.size();
    while(left < right){
        mid = (left + right -1) /2;
        if(e < v[mid])
            right = mid;
        else if(e > v[mid])
            left = mid+1;
        else 
            left = right = mid;
    }
    v.insert(v.begin()+left , e);
}

int main(){
    int n,count=0;
    vector<int> v;
    while(cin>>n){
        if(v.empty() || find(v,n)==v.size()){
            insort(v,n);
            count++;
        }
    }

    cout << count << endl;
    
    auto stop = (v.size()>10)? v.begin()+10 : v.end();
    for(auto itr = v.begin() ; itr<stop ; ++itr)
        cout << *itr << ' ';


}