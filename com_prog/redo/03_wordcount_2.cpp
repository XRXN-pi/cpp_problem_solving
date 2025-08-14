#include<iostream>
#include<string>
#include<cctype>

using namespace std;

//ns = num of string
//nf = num found

int main(){
    string w;
    cin >> w;

    cin.ignore();

    string s;
    getline(cin ,s);

    int ns = s.size();

    //finding total word
    int res = -1;
    int c = 0;
    while((res = s.find(w,res+1)) != string::npos){
        if(s[res]=='\"' || s[res]==' ') c++;
        else if((res = s.find(w,0)) != string::npos) c++;
    }

    cout << c;

    return 0;

    


}