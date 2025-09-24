#include<iostream>
#include<vector>
#include<cctype>

using namespace std;

vector<string> split(string line , char d){
    vector<string> v;
    string w="";
    for(int i=0 ; i<line.size() ;){
        if(line[i]!=d){
            int j=i;
            for(j ; line[j]!=d && j<line.size() ; j++)
                w += line[j];
            v.push_back(w);
            w.clear();
            i += j-i;
        }else i++;
    }
    return v;
}

int main(){
    string line; getline(cin,line);
    string delim; getline(cin,delim);
    for(string e : split(line , delim[0]))
        cout << '(' << e << ')';
    
}