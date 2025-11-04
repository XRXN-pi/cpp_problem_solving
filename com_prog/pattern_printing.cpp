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

void alphabet1(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            char al = 'a'-1+i;
            cout << al;
        }
        cout << endl;
    }
}

void alphabet2(int n){
    for(int i=1;i<=n;i++){
        char al ='a';
        for(int j=1;j<=i;j++){
            cout << al;
            al++;
        }
        cout << endl;
    }
}

void alphabet3(int n){
    char al = 'a';
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout << al;
            al++;
        }
        cout << endl;
    }
}

void py1(int n){
    for(int i=1;i<=n;i++){
        cout << string(n-i,' ') << string(2*i-1,'*') << endl;
    }
}//impossible to do 1-2-3 in middle this way

void py1_ori(int n){
    for(int i=n;i>0;i--){
        for(int k=1;k<i;k++){
            cout << " ";
        }
        for(int j=1;j<=n+1-i;j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void py2(int n){
    for(int i=n;i>0;i--){
        cout << string(n-i,' ') << string(2*i-1,'*') << endl;
    }
}

void py2_ori(int n){
    for(int i=n;i>0;i--){
        for(int k=1;k<=n-i;k++){
            cout << " ";
        }
        for(int j=1;j<=i;j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void pascal(int n){
    for(int i=1;i<=n;i++){
        int num =1;
        for(int k=n-i;k>0;k--){
            cout << " ";
        }
        for(int j=1;j<=i;j++){
            cout << num << " ";
            num = num*(i-j)/j;
        }
        cout << endl;
    }
}//hint needed!!! :(


int main(){
    int a;
    cin >> a;

    pascal(a);

    return 0;
}