#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;cin>>a>>b;
    string ara[a],arb[b];
    for(int i=0 ; i<a ; i++) cin>>ara[i];
    for(int i=0 ; i<b ; i++) cin>>arb[i];

    int score_a=0,score_b=0;
    for(int i=0 ; i<a ; i++){
        if(ara[i]!="A"){
            if(ara[i]=="J"||ara[i]=="Q"||
                ara[i]=="K") score_a+=10;
            else score_a+=stoi(ara[i]);
        }else{
            if(score_a+11>21){
                score_a++;
                if(score_a>21) score_a-=10;
            }
            else score_a+=11;
        }
    }

    for(int i=0 ; i<b ; i++){
        if(arb[i]!="A"){
            if(arb[i]=="J"||arb[i]=="Q"||
                arb[i]=="K") score_b+=10;
            else score_b+=stoi(arb[i]);
        }else{
            if(score_b+11>21){
                score_b++;
                if(score_b>21) score_b-=10;
            }
            else score_b+=11;
        }
    }

    if(score_a<22&&score_b<22){
        if(score_a==score_b)cout<<"Draw";
        else{
            if(score_a>score_b) cout <<"A";
            else cout<<"B";
        }
    }else{
        if(score_a>21&&score_b>21)cout<<"Draw";
        else if(score_a>21)cout<<"B";
        else cout << "A";
    }

    cout << endl;
    cout << score_a << " " << score_b;
}