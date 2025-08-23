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
        bool ending = true;

        for(int i=0 ; i<s.size() ; i+=2)
        {
            if(s[i]=='R')
            {//R
                if(s[i+2]!='R'){
                    score += getscore(s[i]);
                }else if(i!=0 && s[i-2]=='R'){
                    cout << w;
                }

                if(i==s.size()) cout << score << endl;
            }else{//not R
                if(s[i+2]=='R')
                {//ต่อr?r?
                    score += getscore(s[i]);
                    if(i+2==s.size()){
                        score += getscore(s[i+2]);
                        cout << score << endl;
                        break;
                    }
                }
                else if(s[i+2]!='R')
                {//ไม่ต่อr(end)->must be in order->countscore
                    score += getscore(s[i]);
                    for(int j=0 ; j<s.size()-(i+2) ; j+=2){
                        if(s[i+2+j]==order[j]){
                            score += getscore(s[i+2+j]);
                        }else{
                            cout << w << endl;
                            ending = false;
                            break;
                        }
                    }
                    if(ending) cout << score << endl;
                }
            }


        }
        

    }
}