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
                //lift going down OPPO
                if(lift[i][1] > lift[i][2] || dontmove)
                {
                    sum += abs(lift[i][2] - start);
                    sum += stop - start;
                }
                //lift going up SAME
                else if(lift[i][2] > lift[i][1])
                {
                    //lift is higher than start
                    if(lift[i][1] > start) 
                        sum += (lift[i][2] - start) + (stop - start);
                    else
                        sum += stop - min(stop,lift[i][2]);
                }
                
            }else{
                //lift going down SAME
                if(lift[i][1] > lift[i][2])
                {
                    if(lift[i][1] < start) 
                        sum += (start - lift[i][2]) + (start - stop);
                    else    
                        sum += max(stop,lift[i][2])-stop;
                }
                //lift going up OPPO
                else if(lift[i][2] > lift[i][1] || dontmove)
                {
                    sum += abs(lift[i][2] - start) + (start - stop);
                    
                }
            }


            //check min
            if(sum<min_sum){
                min_sum = sum;
                ans = lift[i][0];
            }else if(sum == min_sum && ans > lift[i][0]){
                ans = lift[i][0];
            }

        }

        cout << ">> " <<  ans  << endl;
    }

}