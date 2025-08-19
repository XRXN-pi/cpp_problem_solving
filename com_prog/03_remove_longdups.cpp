#include<iostream>
#include<string>

using namespace std;

int main(){
    string t;
    int k;

    cin >> t >> k;

    int n=1;

    for(int i=1 ; i<t.size() ; i++){
        if(t[i]==t[i-1]) {
            n++;
            if(i==t.size()-1 && n>=k) t.erase(i-n+1,n);
        }
        else{
            if(n>=k) {
            t.erase(i-n,n);
            i = i-n;
            }
            n=1;
        }
    }


    cout << t;


}