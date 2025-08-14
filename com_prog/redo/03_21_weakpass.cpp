#include<iostream>
#include<string>
#include<cctype>
#include<vector>

using namespace std;

int main(){
    while(true){
        string a;
        cin >> a;

        int n = a.size();

        //finding non alpha
        int nonalpha = 0;
        int num = 0;
        int upper = 0;
        int lower = 0;
        for(int i=0 ; i<n ; i++){
            if(!isalpha(a[i]) && !isdigit(a[i])) nonalpha++;
            else if(isdigit(a[i])) num++;
            else if(isupper(a[i])) upper++;
            else lower++;
        }

        if(n>=12){
            if(nonalpha != 0 && lower!=0 && num!=0 && upper!=0 ) cout << ">>strong";
        }else if(n>=8){
            if()
        }


    }
}