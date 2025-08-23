#include<iostream>
#include<string>

using namespace std;

int main()
{
    int n; 
    cin >> n;

    string name[] = {"Robert","William","James","John","Margaret",
                   "Edward","Sarah","Andrew","Anthony","Deborah"};
    
    string nick[] = {"Dick","Bill","Jim","Jack","Peggy","Ed","Sally",
                    "Andy","Tony","Debbie"};

    //search
    int size = sizeof(name)/sizeof(name[0]);
    string s;
    bool notfound = false;
    while(n--)
    {
        cin >> s;
        for(int i=0 ; i<size ; i++)
        {
            if(s==name[i]) {
                cout << nick[i] << endl;
                break;
            }
            else if(s==nick[i]){
                cout << name[i] << endl;
                break;
            }else if(i==size-1) notfound=true;
        }
        if(notfound) {
            cout << "Not found" << endl;
            notfound = false;
        }
        s = "";
    }

    
}

