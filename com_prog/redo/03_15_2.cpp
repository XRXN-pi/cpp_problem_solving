#include<iostream>
#include<string>

using namespace std;

int main(){
    string a;
    getline(cin,a);

    char ar[] = {'(',')','[',']'};

    int n = a.size();

    if(a.find('(') != string::npos || a.find(')') != string::npos ||
    a.find('[') != string::npos || a.find(']') != string::npos ){
        for(int i=0 ; i<n ; i++){
            if(a[i]=='(') {
                a[i] = '[';
            }
            else if(a[i]=='['){
                a[i] = '(';
            }
            else if(a[i]==')'){
                a[i] = ']';
            }
            else if(a[i]==']'){
                a[i] = ')';
            }
        }
        cout << a;
    }
    else cout << "no parentheses";




}