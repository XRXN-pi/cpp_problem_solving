#include<iostream>
#include<cmath>

using namespace std;

int main(){
    int r,c;
    cin >> r >> c;

    //input arr
    double a[r][c];
    for(int i=0 ; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            cin >> a[i][j];
        }
    }

    //movingaverage?

    for(int i=0 ; i<r-2 ; i++)
    {
        for(int j=0 ; j<c-2 ; j++)
        {
            double ans = 0;
            for(int x=i ; x<i+3 ; x++)
            {
                for(int y=j ; y<j+3 ;y++)
                {
                    ans += a[x][y];
                }
            }
            ans /= 9.0;
            cout << round(ans*100)/100.0;
            
            if(j != c-3) cout << " ";
        }
        cout << endl;
    }
    return 0;

}