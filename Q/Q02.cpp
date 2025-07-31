#include<iostream>
#include<string>

using namespace std;

int main(){
    string a;cin>>a;

    int n = a.size();

    if(a[0]>='A'&&a[0]<='Z'){
        for(int i=1;i<=n;i++){
            int n2=0;
            for(int j=0;j<i;j++){
               if(a[i]==a[j]) n2 += 1;
            }
            cout << n2 << a[i];
        }
    }else{
        int cnt =1;
        for(int i=0;i<n;i+=2){
            for(int j=0;j<a[i];j++){
                cout << a[i+1];
            }
        }
    }

}