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

            if(lift[i][1]==lift[i][2]) dontmove=true; //checking if lift is moving?

            //we going up
            if(stop > start){
                //lift going down
                if(lift[i][1] > lift[i][2])
                {
                    if(lift[i][2] < start) sum += start - lift[i][2];
                    sum += stop - start;
                }
                //lift going up
                else if(lift[i][2] > lift[i][1])
                {
                    //lift is higher than start
                    if(lift[i][1] > start) 
                        sum += (lift[i][2]-start) + (stop-start);
                    sum += stop - min(stop,lift[i][2]);
                }
                //lift is stopping
                else{
                    if(lift[i][2] > start) sum += lift[i][2] - start;
                    else if(lift[i][2] < start) sum += start - lift[i][2];
                    sum += stop-start;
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