#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int x,y,z;

    cin >> x >> y >> z;

    int x2 ,y2,z3,zz;

    x2=x/2;
    y2=y/2;
    z3=z/3;

    if (x<50){
 //           if (y>z){
   //             if (y2=0){
     //               x += pow(y,2)+pow(z,2);
       //         }
         //   }
           // else {
             //   cout << x << y << z;
//
  //          }

    }

    else{
        if (x>y){
            if (x2=0){
                x = x*2;
                y = x+4;
                z = (y-x)*3;

                cout << x << y << z;
                }
            else {
                if (y<z){
                    x = x+y;
                    y = x*3;
                    z = y+z;
                    cout << x << y << z;
                }
                else {
                    x =x/2;
                    y = y*2;
                    z = x-y;
                    cout << x << y << z;
                }
            }
            }
        else {
            if (z3=2){
                x = y*5;
                y = x/2;
                z = y+7;
                cout << x << y << z;
            }
            else {
                if (y>z){
                    x = x+z;
                    y = y-3;
                    z = x*2;
                    cout << x << y <<z;
                }
                else {
                    x = x-1;
                    y = y+z;
                    z = y-4;
                    cout << x << y<< z;
                }
            }
        }
        }
    

}