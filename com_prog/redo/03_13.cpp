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

    //delete not alphabet
    int ns = s.size();

    for(int i=0 ; i<ns ; i++){
        if(!isalpha(s[i]) && s[i]!=' ') {
            s.erase(i,1);
            ns -= 1;
        }
    }

    //finding total word
    int res = -1;
    int c = 0;
    while((res = s.find(w,res+1)) != string::npos){
        c++;
    }

    cout << c;

    return 0;

    


}