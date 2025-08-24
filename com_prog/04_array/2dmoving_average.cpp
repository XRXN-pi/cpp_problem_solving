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
    double sum = 0;
    int Cpointer = 0;
    int Rpointer = 0;
    double ans[r-2][c-2];

    for(int p=0 ; p<r-2 ; p++)
    {
        for(int nus=0 ;nus<c-2 ; nus++)
        {
            for(int i=Rpointer ; i<i+3 ; i++)
            {//row
                for(int j=Cpointer ; j<j+3 ; j++)
                {//column
                    sum += a[i][j];
                } 
            }
            //ans[Rpointer][Cpointer] = sum/9;
            cout << round((sum/9)*100)/100.0;
            Cpointer++;
            sum = 0;
            if(Cpointer==c-2) {
                Cpointer = 0;//re Cpointer
                cout << endl;
            }
            else cout << " ";
        }
        Rpointer++;
        if(Rpointer==r-2) Rpointer = 0;//re Rpointer
    }

}