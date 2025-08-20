#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string name;
    cin >> name;

    int n = name.length();

    if(n==2) {

        if(isdigit(name[0])&&isdigit(name[1])){

            int n2 = stoi(name);

            if((n2>=0&&n2<=2)||(n2>=20&&n2<=40)||
            n2==51||n2==53||n2==55||n2==58){
            cout << "OK";
            }else{
            cout << "Error";
            }
        }else cout << "Error";
    }else cout << "Error";

    return 0;
}