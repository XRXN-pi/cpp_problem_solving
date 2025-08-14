#include<iostream>
#include<string>
#include<cctype>
#include<vector>

using namespace std;

//ns = num of string
//nf = num found

int main(){
    string w;
    cin >> w;

    cin.ignore();

    string s;
    getline(cin ,s);

    vector<string> vec;
    int i,j;
    for(i=0;i<s.length();i++){
        if( isalpha(s[i]) ){
            string str;
            for (j=i ; isalpha(s[i]) ; j++){
                char cha = s[j];
                str = str + cha;
            }
            i = j;
            vec.push_back(str);
        }
    }

    for(i=0;i<vec.size();i++){
        cout << vec[i] << " ";
    }



    


}