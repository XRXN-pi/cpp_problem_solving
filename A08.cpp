#include <iostream>

using namespace std;

int main(){
    string name;
    int min,max,ans=0;

    cin  >> name >> min >> max;


    for(int i =min;i<=max;i++){
        ans += 4*i;
    }

    cout << name << " has" << ans << " attackable tiles.";

}