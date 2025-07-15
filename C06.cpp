//market kal
#include <iostream>

using namespace std;

int main(){
    int N,n=0,total=0;

    cin >> N;

    int an[N][2];

    for (int i=0; i<N; i++){
        cin >> an[i][0] >> an[i][1];
        n += an[i][0];
        total += an[i][0]*an[i][1];
    }

    if(n>=2*N){
        total *= 0.97;
        if(n>14 && total>25){
            total -= 10;
        }
    }else if(n<=20 && total<500){
        total += 600;
    }else {
        total -= N*0.35;
    }

    cout << total;

}