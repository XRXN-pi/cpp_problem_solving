#include<iostream>

using namespace std;

int main(){
    int s,h,w; cin >> s >> h >> w;
    if(h<100||w>200){
        s *= 0.6;
        cout << "It too weak.";
    }else{
        string result = (s>100)? "It can jump over.":"It can't jump over.";
        cout << result;
    }
return 0;
}
