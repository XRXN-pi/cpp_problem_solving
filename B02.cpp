//B02 Dough
#include <iostream>

using namespace std;

int main(){
    float t;
    char u;
    int r;
    cin >> t >> u >> r;

    if (u == 'k'){
        t *= 1000;
    }else if (u == 't'){
        t *= 1000*1000;
    }

    if (t==r){
        cout << "Perfect";
    }else if (t<=1.05*r || t>=0.95*r){
        cout << "Pretty Good";
    }else if (t<0.95*r){
        cout << "Add More";
    }else if (t>1.05*r){
        cout << "Too Much";
    }
    
    return 0;
}
