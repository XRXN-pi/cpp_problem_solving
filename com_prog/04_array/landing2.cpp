#include<iostream>
#include<string>

using namespace std;

int main(){
    int n;
    cin >> n;

    string l[n];//land
    int c[n];//cost
    for(int i=0 ; i<n ; i++){
        cin >> l[i] >> c[i];
    }

    cin.ignore();
    string info;
    getline(cin,info);
    int sum = 0;

    for(int i=11 ; i<info.size() ; i+=7){
        for(int j=0 ; j<n ; j++){
            if(info.substr(i,2)==l[j] && 
            info.substr(i-7,2)!=l[j]) sum+=c[j];
        }
    }

    cout << sum;

}