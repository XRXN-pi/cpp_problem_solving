#include<iostream>
#include<string>
#include<cctype>

using namespace std;

int main(){
    int n;
    cin >> n;

    int mid = n/2;

    string a[n];
    for(int i=0 ; i<n ; i++){
        cin >> a[i];
    }

    cin.ignore();

    string t;
    getline(cin,t);
    string temp[n];

    for(int i=0 ; i<t.size() ; i++){
        if(t[i]=='C'){//cut->swap
            for(int j=0 ; j<mid ; j++){
                swap(a[j],a[mid+j]);
            }
        }else if(t[i]=='S'){//shuffle
            for(int j=0 ; j<mid ; j++){
                temp[2*j] = a[j];
                temp[2*j+1] = a[mid+j];
            }

            //copying to a[]
            for(int k=0 ; k<n ;k++){
                a[k] = temp[k];
            }
            
        }
    }

    for(int i=0 ; i<n ; i++){
        cout << a[i] << " ";
    }

}