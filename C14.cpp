#include <iostream>

using namespace std;

int main(){
    int x,y,z;
    cin >> x >> y >> z;

    while(true){
        if(x%2>y%4){
            x += 2;
            y = x/2;
            if(z<y+2){
                z += 3;
                //continue;
            }//else continue;
        }else{
            y -= 2;
            if(y>0){
                continue;
            }else{
                y=z+3;
                z=5+x;
                break;
            }
        }
    }
    //           if (y <= 0) {
    //            y = z + 3;
    //            z = 5 + x;
   //             break;

    cout << x << " " << y << " " << z << endl;
    return 0;
}