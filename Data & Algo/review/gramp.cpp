#include<iostream>
#include<map>

using namespace std;

int main(){
    int n1,n2;
    cin >> n1 >> n2;

    map<string,string> m;//boy->papi
    string papi,boy;
    while(n1--){
        cin >> papi >> boy;
        m[boy] = papi;
    }

    string a,b;
    while(n2--){
        cin >> a >> b;

        if(a==b) {cout << "NO \n" ; continue;}

        if(m.find(a) == m.end() ||m.find(b) == m.end()){
            cout << "NO \n";
            continue;
        }
        if(m.find(m[a]) == m.end() || m.find(m[b]) == m.end()){
            cout << "NO \n";
            continue;
        }

        if(m[m[a]]==m[m[b]]) cout << "YES \n";
        else cout << "NO \n";
    }

}