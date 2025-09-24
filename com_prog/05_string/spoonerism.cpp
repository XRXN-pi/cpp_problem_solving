#include<iostream>
#include<string>
#include<cctype>

using namespace std;

bool ok(char c){
    string str = "aeiouAEIOU";
    return (str.find(c) != string::npos);
}

int main(){
    string s;
    getline(cin,s);

    string w1="",w2="";
    int last_idx;

    //finding word count from input
    int word_count = 1;
    for(int i=0 ; i<s.size() ; i++){
        if(s[i]==' ') {
            last_idx = i+1;
            word_count++;
        }
    }

    //storing w1 and w2
    for(int i=0 ; i<s.size() ; i++){
        if(ok(s[i])){
            int j=i;
            for(j ; s[j]!=' '; j++){
                w1 += s[j];
            }
            s.erase(i,j-i);
            last_idx -= j-i;
            break;
        }
    }

    for(int i=last_idx ; i<s.size() ; i++){
        if(ok(s[i])){
            int j=i;
            for(j ; j<s.size() ; j++){
                w2 += s[j];
            }
            s.erase(i,j-i);
            break;
        }
    }

    //tad tor
    int count=1;
    for(int i=0 ; i<s.size() ; i++){
        if(count==1 && s[i+1]==' ') {
            s.insert(i+1,w2);
            break;
        }
    }
    s += w1;

    cout << s;
}