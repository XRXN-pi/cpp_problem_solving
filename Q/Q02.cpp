#include<iostream>
#include<string>

using namespace std;

int main(){
    string a;cin>>a;

    int n = a.size();

    if(a[0]>='A'&&a[0]<='Z'){
        for(int i=0;i<n;i++){
            int count=0;
            for(int j=0;j<=ii;j++){
               if(a[i]==a[j]) count++;
            }
            cout << count << a[i];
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