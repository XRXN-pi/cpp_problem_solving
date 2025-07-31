#include<iostream>
#include<string>

using namespace std;

int main(){
    string a;cin>>a;

    int n = a.size();

    if(a[0]>'A'||a[0]<'Z'){
        for(int i=1;i<=n;i++){
            int a=0;
            for(int j=0;j<i;j++){
               if(a[j+1]=a[j]) a += 1;
            }
        }
    }

}