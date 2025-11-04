#include<bits/stdc++.h>

using namespace std;

int main(){
    int n,m,k; cin >> n >> m >> k;

    char rgktk[n][m];
    memset(rgktk,'-',sizeof((rgktk)));

    while(k--){
        char si;
        int r,x,y;
        cin >> si >> r >> x >> y;

        rgktk[x][y] = si;

        for(int i=0 ; i<=r ; i++){
            for(int j=0 ; j<=r-i  ; j++){
                //up
                if(x-i>=0)
                {    
                    if(y-j >= 0) rgktk[x-i][y-j] = si;//left
                    if(y+j < m) rgktk[x-i][y+j] = si;//right
                }
                //down
                if(x+i<n)
                {
                    if(y-j >= 0) rgktk[x+i][y-j] = si;//left
                    if(y+j < m) rgktk[x+i][y+j] = si;//right
                }
            }

        }
    }

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++) cout << rgktk[i][j] << " ";
        cout << endl;
    }

}