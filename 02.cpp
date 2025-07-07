#include <iostream>

using namespace std;

int main() {
    char a;
    cin >> a; 
    int b = int(a);

    if ((b>=65 && b<=90) || (b>=97 && b<=122)){
        cout << "it is alphabet";
    }
    else if (b>=48 && b<=57){
        cout << "it is numn";
    }
    else {
        cout << "it is  special char";
    }

    return 0;




}