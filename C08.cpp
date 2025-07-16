//หอคอยดาว
#include <iostream>

using namespace std;

int main(){
    int h;
    char c;

    cin >> h >> c;

    for(int i=0; i<h; i++){
        for(int j =1; j<h-i-1; j++){
            cout << " ";
        }
        cout << "/";
        for(int k =0; k<2*i; k++){
            cout << c;
        }
        cout << "\\" << '\n';
    }
    return 0;
}