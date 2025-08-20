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
    return 0;
}

int main(){
    int n;
    cin >> n;
    cin.ignore();

    char order[] = {'Y','G','N','B','P','K'};
    string w = "WRONG_INPUT";
    int score =0;

    //input & delete spacebar
    while(n--){ //while(n--)
        string s;
        getline(cin,s);
        bool foundR = false;

        if(s[0]=='R') {
            for(int i=0 ; i<s.size() ; i+=2){
                if(s[i]=='R'){
                    
                }else{
                    for(int j=i ; j<s.size()-i ; j+=2){
                        if(s[j]==order[j]){

                        }else{
                            cout << w;
                            break;
                            //แก้ด้วย
                        }
                    }
                }
            }
        }else cout << w;

        cout << "something" << endl;

    }


    // for(int i=0 ; i<n ; i++){
    //     getline(cin,c[i]);
    //     for(int j=0 ; j<c[i].size(); ){
    //         if(!isalpha(c[i][j])) c[i].erase(j,1);
    //         else j++;
    //     }
    // }

    // //process
    // int total = 0;
    // bool ok = true;

    
    
    // for(int i=0 ; i<n ; i++){ 
    //     if(c[i][0]=='R'){
    //         //check for each line
    //         for(int j=0 ; j<c[i].size(); j++){
    //             //c[1]=r?
    //             if(j%2!=0 && c[i][j]!='R'){
    //                 if(c[i][j+1]=='R' && c[i][j+2]!='R'){

    //                 }else if(c[i][j+1]=='R' )
    //             }else {
    //                 cout << w;
    //                 break;
    //             }
    //         }
    //     }else{
    //         cout << w;
    //         break;
    //     }
        
    // }


}