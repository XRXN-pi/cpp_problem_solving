#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int n;cin>>n;
    int lift[n][3];
    for(int i=0 ; i<n ; i++) cin>>lift[i][0]>>lift[i][1]>>lift[i][2];

    int m; cin>>m;
    while(m--){
        int start,stop; cin >> start >> stop;

        int min_sum=1e9,ans;
        for(int i=0 ; i<n ; i++){
            int sum=0;
            bool dontmove=false;

            if(lift[i][1]==lift[i][2]) dontmove=true;

            if(stop>start && lift[i][2]>lift[i][1]){//2up
                if(lift[i][2] < start){
                    sum += start-lift[i][2];
                    sum += stop-start;
                }else if(lift[i][2] > start && dontmove){
                    sum += lift[i][2]-start;
                }else{//same way
                    sum += stop-lift[i][2];
                }

            }else if(stop<start && lift[i][2]<lift[i][1]){//2down
                if(lift[i][2] > start){
                    sum += lift[i][2]-start;
                    sum += start-stop;
                }else if(lift[i][2] < start && dontmove){
                    sum += start-lift[i][2];
                }else{//sameway
                    sum += lift[i][2]-stop;
                }

            }else{//up down
                //lif long
                if(lift[i][2]>start){
                    
                }

            }

            //check min
            if(sum<min_sum){
                min_sum = sum;
                ans = lift[i][0];
            }
            sum = 0;
        }

        cout << ">>" << " " << ans  << endl;
    }

}