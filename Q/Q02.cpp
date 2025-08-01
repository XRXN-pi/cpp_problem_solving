#include<iostream>
#include<string>

using namespace std;

int main(){
    string a;cin>>a;

    int n = a.size();

    if(isupper(a[0])){
        int count = 1;
        for(int i=1;i<=n;i++){
            if(a[i]==a[i-1]) count++;
            else {
                cout << count << a[i-1]; 
                count = 1;
            }
        }
        cout << count << a[n-1];
    }else{
        for(int i=0;i<n-1;i+=2){
            int count = a[i]-'0';
            for(int j=1;j<=count;j++){
                cout << a[i+1];
            }
        }
    }
    return 0;
}