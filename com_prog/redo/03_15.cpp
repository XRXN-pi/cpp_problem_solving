#include<iostream>
#include<string>
#include<vector>

using namespace std;

int main(){
    string a;
    getline(cin,a);

    char ar[] = {'(',')','[',']'};

    int n = a.size();


    //findind if there is any parentheses
    vector<int> lo_pa;

    for(int j=0 ;j<4; j++){
        cin >> a.find(ar[j]);
        lo_pa.push_back(a.find(ar[j]));
    }

    for(int j=0 ; j<n ;j++){
        if(lo_pa[j]>0){
            for(int i=0 ; i<n ; i++){
                if(a[i]=='(') {
                a.erase(i,1);
                a.insert(i,'[');
                }
                else if(a[i]=='['){
                    a.erase(i,1);
                    a.insert(i,'(');
                }
                else if(a[i]==')'){
                    a.erase(i,1);
                    a.insert(i,']');
                }
                else{
                    a.erase(i,1);
                    a.insert(i,')');
                }
            }
        cout << a;
        }
        else cout << "no parentheses";
    }
    
        
}