#include<bits/stdc++.h>

using namespace std;

void convo(){

}

int main(){
    int M,K,a,b;
    cin >> M >> K >> a >> b;

    map<int,int> x,h;
    int n1,n2;
    while(M--){
        cin >> n1 >> n2;
        x[n1] = n2;
    }

    while(K--){
        cin >> n1 >> n2;
        h[n1] = n2;
    }

    vector<int> res;
    for(int i=a ; i<= b ; i++){
        int nres,k;
        k = (x.find(i)==x.end())? 0 : i;
        k = (h.find(i-k)==h.end())? 0 : i;

        nres = x[k]*h[i-k];

        res.push_back(nres);
    }

}