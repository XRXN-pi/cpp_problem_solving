#include <iostream>

using namespace std;

int main(){
    int x,y,z;
    cin >> x >> y >> z;

    if(x%2 > y%4){
        x += 2;
        y = x/2;
        if(z < y+2){
            z += 3;
        }
    }else{
        y -= 2;
        if(y>0){
            z += 3;
        }else{
            y = z+3;
            z = 5+x;
        }
    }

    cout << x << " " << y << " " << z << endl;
    return 0;
}