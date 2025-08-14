#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    string a;
    while(getline(cin, a)){
        int n = a.size();

        //finding non alpha
        int nonalpha = 0, num=0 , upper=0 , lower=0;

        for(int i=0 ; i<n ; i++){
            if(!isalpha(a[i]) && !isdigit(a[i])) nonalpha++;
            else if(isdigit(a[i])) num++;
            else if(isupper(a[i])) upper++;
            else lower++;
        }

        if(n>=8){
            if(n>=12){
                if(nonalpha != 0 && lower!=0 && num!=0 &&
                    upper!=0 ) cout << ">> strong\n";
                else if(upper!=0 && lower!=0 && num!=0) cout << ">> weak\n";
                else cout << ">> invalid\n";
            }else if(upper!=0 && lower!=0 && num!=0){
                cout << ">> weak\n"; 
            }else cout << ">> invalid\n";
        }else cout << ">> invalid\n";


    }
}