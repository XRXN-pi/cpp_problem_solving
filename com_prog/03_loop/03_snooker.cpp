#include<iostream>
#include<string>

using namespace std;

int getscore(char x){
    if (x == 'R') return 1;
    if (x == 'Y') return 2;
    if (x == 'G') return 3;
    if (x == 'N') return 4;
    if (x == 'B') return 5;
    if (x == 'P') return 6;
    if (x == 'K') return 7;
}

int main(){
    int n;
    cin >> n;

    char order[] = {'Y','G','N','B','P','K'};
    char c[n];
    string w = "WRONG_INPUT";

    //input
    for(int i=0 ; i<n ; i++){
        cin >> c[i];
    }

    //process
    int total = 0;
    bool ok = true;
    
    for(int i=0 ; i<n ; i++){
        if(c[0]=='R'){
            for(int j=0 ; i<c[i].size() ; i++){
                //if 1 3 5...=r false
                if(j%2!=0 && c[j]=='R') cout << w;

                //if 1 3 5 .. !=r must be in the ORDER -> getscore
                if(j%2!=0 && c[j]!='R'){
                    for(int k=0 ; k<c[i].size()-j ;k++){
                        if(c[j+k]==order[k]){
                            if(k==c[j].size()-j-1){
                                for(int l=0 ; l<c[j].size();l++){
                                    total += getscore(c[j][l]);
                                }
                            }
                        }else cout << w;
                    }
                }

                //if there is no ORDER
            }
        }else cout << w;
    }


}