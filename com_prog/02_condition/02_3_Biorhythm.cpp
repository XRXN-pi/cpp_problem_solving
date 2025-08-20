#include<iostream>
#include<cmath>

using namespace std;

int main(){
    //input
    int d1,m1,y1,d2,m2,y2;
    cin >> d1 >> m1 >> y1 >> d2 >> m2 >> y2;

    //cal
    y1 -=543;
    y2 -= 543;

    int t1,t2,t3;

    int a[] = {31,28,31,30,31,30,31,31,30,31,30,31};

    int ans1 = 0;
    int ans3 = 0;

    //t1
    if(y1%400==0 || (y1%4==0 && y1%100!=0)){
        a[1] = 29;
    }
    for(int i=0;i<m1-1;i++){
        ans1 += a[i];
    }
    ans1 += d1;
    
    a[1] = 28; 

    //t3
    if(y2%400==0 || (y2%4==0 && y2%100!=0)){
        a[1] = 29;
    }
    for(int i=0;i<m2-1;i++){
        ans3 += a[i];
    }
    ans3 += d2; 

    if(y1%400==0 || (y1%4==0 && y1%100!=0)) t1 = 366-ans1;
    else t1 = 365-ans1;

    
    
    t2 = (y2-y1-1)*365;

    

    int t = t1+t2+ans3;

    double phy = sin(2*M_PI*t/23);
    double emo = sin(2*M_PI*t/28);
    double intel = sin(2*M_PI*t/33);

    cout << t << " " << round(phy*100.0)/100.0 << " " << 
    round(emo*100.0)/100.0 << " " << round(intel*100.0)/100.0;




}