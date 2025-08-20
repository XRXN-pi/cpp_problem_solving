#include<iostream>
#include<string>
#include<algorithm>

using namespace std;

int main(){
    string x;
    string lr,rl;
    int counter = 0;
    while(cin>>x){
        if(x == "-998" || x=="-999") break;

        if(counter % 4 == 0 || counter % 4 == 3){
            lr += x + " ";
        }else if(counter % 4 == 1 || counter % 4 == 2){
            rl += x + " ";
        }

        counter++;

    }

    int Min = 1e9;
    string reader = " ";
    int Max = -1e9;

    if(x=="-998"){
        for(int i=0 ; i<lr.size() ; i++){
            //finding min
            if(lr[i]!=' ') reader += lr[i];
            else{
                Min = min(Min,stoi(reader));
                reader = "";
            }
        }
        //finding max
        for(int i=0; i<rl.size() ; i++){
            if(rl[i]!=' ') reader += rl[i];
            else{
                Max = max(Max,stoi(reader));
                reader = "";
            }
        }
    }else if(x=="-999"){
        for(int i=0 ; i<rl.size() ; i++){
            //finding min
            if(rl[i]!=' ') reader += rl[i];
            else{
                Min = min(Min,stoi(reader));
                reader = "";
            }
        }
        for(int i=0; i<lr.size() ; i++){
            if(lr[i]!=' ') reader += lr[i];
            else{
                Max = max(Max,stoi(reader));
                reader = "";
            }
        }
    }

    cout << Min << " " << Max;
}