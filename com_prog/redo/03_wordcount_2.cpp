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
        bool left_ok = (res == 0 || 
            s[res - 1] == ' ' ||
            s[res - 1] == '\"' || 
            s[res - 1] == '\'' ||
            s[res - 1] == '(' ||
            s[res - 1] == '.');
        
        bool right_ok = (s[res+w.size()] == ' ' || 
            s[res+w.size()] == '\''||
            s[res+w.size()] == '\"' ||
            res+w.size() == s.size() ||
            s[res+w.size()] == '.' ||
            s[res+w.size()] == ')');

        if(left_ok && right_ok) c++;
    }

    cout << c;

    return 0;

    
}