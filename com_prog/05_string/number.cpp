#include<iostream>
#include<string>
#include<sstream>

using namespace std;

int main(){
    string s1,s2;
    bool first = true;
    while(cin>>s1 && s1!="END"){
        if(first) {
            s2 = s1;
            first = false;
            continue;
        }

        int s1_size = s1.size();
        int s2_size = s2.size();

        //pading shorter string
        if(s1_size < s2_size)
            s1 = string(s2_size-s1_size , '0') + s1;
        else if(s1_size > s2_size)
            s2 = string(s1_size - s2_size , '0') + s2;

        int tmp=0;
        for(int i=0 ; i<min(s1_size,s2_size) ; i++){
            int s2i = (s1[s1_size-1-i]-'0') + 
                      (s2[s2_size-1-i]-'0') + tmp;

            tmp = s2i / 10;

            //int to char
            s2[s2_size-1-i] = (s2i%10)+'0';
        }

    
        //remaining
        for(int i=max(s1_size,s2_size) - min(s1_size,s2_size)-1 ; i>=0 && tmp ; i--){
            int s2i = (s2[i] - '0') + tmp;

            tmp = s2i / 10;

            //int to char
            s2[i] = (s2i % 10) + '0'; 
        }

        if(tmp) s2 = "1" + s2;

    }

    cout << s2 << endl;

}