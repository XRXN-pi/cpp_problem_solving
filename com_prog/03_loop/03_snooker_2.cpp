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
                //ckeck even num is r? yes=continue no=false
                if(j%2==0){
                    if(c[i][j+2]!='R'){
                        //check ORDER
                        for(int k=0 ; k<c[i].size()-(j+2) ;k++){
                            //ORDER true=do the process false=cout w
                            if(c[i][(j+2)+k]==order[k]){
                                if(k==c[i].size()-(j+2)-1){
                                    for(int l=0 ; l<c[j].size() ; l++){
                                        total += getscore(c[i][l]);
                                    }
                                }
                            }else {
                                cout<<w;
                                goto jump1;
                            }
                        }
                    }
                }else{
                    if(c[i][j]=='R') {
                        cout << w;
                        break;
                    }
                    
                }
            }  
        }else cout << w;
        jump1:
    }


}