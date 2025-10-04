#include<iostream>
#include<cmath>
#include<vector>
#include<utility>

using namespace std;



int main(){
    int n;
    string cmd;
    cin >> n >> cmd;

    float x,y;
    vector<pair<float,float>> v;
    while(n--){
        cin >> x >> y;
        v.push_back(make_pair(x,y));
    }

    float Ex=0,Ey=0,Ex2=0,Ey2=0,Exy=0;
    float N = v.size();
    for(auto &e : v){
        Ex += e.first;
        Ey += e.second;
        Ex2 += e.first*e.first;
        Ey2 += e.second*e.second;
        Exy += e.first*e.second;
    }

    float m = ((N*Exy) - (Ex*Ey)) / (N*Ex2 - Ex*Ex),
        b = (Ey - m*Ex) / N;

    m = round(m*1e3)/1e3;
    b = round(b*1e3)/1e3;

    if(cmd == "mb"){
        cout << m << endl << b;
    }else{
        cout << "y = ";
        if(m == 0){
            if(b == 0) cout << 0;
            else cout << b;
        }else{
            if(m==-1.0 || m==1.0){
                cout << ((m==-1.0)? "-" : "") << "x";
            }else{
                cout << m << "x";
            }

            if(b!=0) cout << ((b<0)? " - ":" + ") << fabsf(b);
            
        }
    }


}