#include<iostream>

using namespace std;

long long pow10(int k);

int main(){
    long long m,n;
    cin >> m >> n;

    long long tempm=m,tempn=n;
    int x=0,y=0;
    do{
        x++;
        tempm /= 10;
    }while(tempm>0);
    do{
        y++;
        tempn /= 10;
    }while(tempn>0);

    long long ans = 0;
    
    if(x==y)
    {
        if(n-m==0) ans = y;//m,n has the same value
        else{
            ans += (n - m + 1)*y;
        }
    }
    else
    {   
        //last n first
        ans += (n - pow10(y-1) + 1)*y;
        ans += (pow10(x) - m) * x;

        //middle
        for(int i=x+1 ; i<= y-1 ; i++){
            ans += 9*pow10(i-1) * i;
        }
    }

    cout << ans << endl;

}

long long pow10(int k){
    long long res = 1;
    while(k--) res *= 10;
    return res;
}