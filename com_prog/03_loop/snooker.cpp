#include<iostream>
#include<string>

using namespace std;

int getscore(char x);

int main(){
    int n;
    cin >> n;
    cin.ignore();

    char order[] = {'Y','G','N','B','P','K'};
    string w = "WRONG_INPUT";
    bool ok = true;

    //input & delete annanlarbar
    while(n--){ //while(n--)
        string s;
        getline(cin,s);
        int sz = s.size();
        int a=0;

        if(s[0]=='R')
        {
            for(int i=0 ; i<sz ; i+=2)
            {
                if(!ok) break;

                if(s[i]=='R')
                {
                    if(s[i+2]=='R'||(i!=0 && s[i-2]=='R'))
                    {
                        cout << w << endl;
                        ok = false;
                        break;
                    }
               }
               else
               {
                    if(i>=2 && s[i-2]!='R')
                    {
                        //หาตัวที่เหลือ
                        for(int k=0 ; k<sz-i ; k++){
                            if(s[k]==' ') a++;
                        }
                        for(int j=0 ; j<sz-i-a ; j++)
                        {
                            if(s[i+2*j]!=order[j])
                            {
                                cout << w << endl;
                                ok = false;
                                break;
                            }
                        }
                }
               }
            }
        }else{
            cout << w << endl;
            ok = false;
        }

        int sum = 0;
        if(ok){
            for(int i=0 ; i<sz ; i+=2){
                sum += getscore(s[i]);
            }
            cout << sum << endl;
            sum = 0;//clear sum
        }

        ok = true;//clear ok
        a=0;

    }
}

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