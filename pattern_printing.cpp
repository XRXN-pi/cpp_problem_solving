//*
//**
//***
#include<iostream>
#include<string>

using namespace std;

void halfl(int n){ 
    for(int i=1;i<=n;i++){
        cout << string(i,'*')<<endl;
    }
}

void halfl_upside(int n){
    for(int i=n;i>=1;i--){
        cout << string(i,'*') << '\n';
    }

}

void halfr(int n){
    for(int i=1;i<=n;i++){
        cout << string(n-i,' ') << string(i,'*') << '\n';
    }
}

void halfr_ori(int n){
    for(int i=1;i<=n;i++){
        for(int k=n-i;k>=1;k--){
            cout << " ";
        }
        for(int j=1;j<=i;j++){
            cout << "*";
        }
        cout << endl;
    }
}

void halfr_upside(int n){
    for(int i=n;i>=1;i--){
        cout << string(n-i,' ') << string(i,'*') << '\n';
    }
}

void halfr_upside_ori(int n){
    for(int i=n;i>=1;i--){
        for(int k=n-i;k>0;k--){
            cout << " ";
        }
        for(int j=1;j<=i;j++){
            cout << "*";
        }
        cout << endl;
    }
}

void numl(int n){
    for(int i=1;i<=n;i++){
        cout << string(i,'0'+i)<< endl;
    }
}

void numl_ori(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout << i;
        }
        cout << endl;
    }
}

void numl_upside(int n){
    for(int i=n;i>0;i--){
        cout << string(i,n+'1'-i) << endl;
    }
}

void numl_upside_ori(int n){
    for(int i=n;i>0;i--){
        for(int j=1;j<=i;j++){
            cout << n+1-i;
        }
        cout << endl;
    }
}

void numr(int n){
    for(int i=1;i<=n;i++){
        cout << string(n-i,' ') << string(i,'0'+i)<<endl;
    }
}

void numr_ori(int n){
    for(int i=1;i<=n;i++){
        for(int k=n-i;k>0;k--){
            cout << " ";
        }
        for(int j=1;j<=i;j++){
            cout << i;
        }
        cout << endl;
    }
}

void numr_upside(int n){
    for(int i=n;i>0;i--){
        cout << string(n-i,' ') << string(i,n+'1'-i) << endl;
    }
}

void numr_upside_ori(int n){
    for(int i=n;i>0;i--){
        for(int k=n-i;k>0;k--){
            cout << " ";
        }
        for(int j=1;j<=i;j++){
            cout << n+1-i;
        }
        cout << endl;
    }
}



int main(){
    int a;
    cin >> a;

    numr_upside_ori(a);

    return 0;
}