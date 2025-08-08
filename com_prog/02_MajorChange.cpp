#include<iostream>
#include<cmath>

using namespace std;

int main(){
    string p;
    float gpa;
    char g1,g2,g3;
    cin >> p >> gpa >> g1 >> g2 >>g3;

    string p2;
    float gpa2;
    char g12,g22,g32;
    cin >> p2 >> gpa2 >> g12 >> g22 >>g32;

    if(g1=='A' && g12=='A' &&
        g2<='C' && g22<='C' &&
        g3<='C' && g32<='C'){
            if(gpa>gpa2) cout << p;
            else if(gpa2>gpa) cout << p2;
            else{
                if(g2<g22) cout << p;
                else if(g22<g2) cout << p2;
                else{
                    if(g3<g32) cout << p;
                    else if(g32<g3) cout << p2;
                    else{
                        cout << "Both";
                    }
                }
            }
    }else if((g1=='A' && g2<='C' && g3<='C') &&
        (g12!='A' || g22>'C' || g32>'C')) {
        cout << p;
    }else if(g12=='A' && g22<='C' && g32<='C' && 
        (g1!='A'|| g2>'C' || g3>'C')){
        cout << p2;
    }else cout << "None";

}