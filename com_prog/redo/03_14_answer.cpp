#include<iostream>
#include<string>

using namespace std;

int main(){
    //s1=เฉลย s2=คำตอบstudent
    string s1,s2;
    getline(cin,s1);

    getline(cin,s2);

    int n1 = s1.size();
    int n2 = s2.size();
    int total = 0;

    if(n1==n2){
        for(int i=0;i<n1;i++){
            if(s1[i]==s2[i]) total++;
        }
        cout << total;
    }else cout << "Incomplete answer";
    

}