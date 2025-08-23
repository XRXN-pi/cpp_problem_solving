#include<iostream>
#include<string>

using namespace std;

string searchArray(string array[], int size, int element);

int main()
{
    int n; 
    cin >> n;

    string name[] = {"Robert","William","James","John","Margaret",
                   "Edward","Sarah","Andrew","Anthony","Deborah"};
    
    string nick[] = {"Dick","Bill","Jim","Jack","Peggy","Ed","Sally",
                    "Andy","Tony","Debbie"};

    //search
    int size = sizeof(name)/sizeof(name[1]);
    int index;



    for(int i=0 ; i<n ; i++){
        
    }

}

string searchArray(string array[], int size, int element){
    for(int i=0 ; i<size ; i++){
        if(array[i]==element) return i;
    }
}