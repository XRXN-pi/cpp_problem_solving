#include<iostream>
#include<string>

using namespace std;

int main(){
    string word_num[] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    string word_one[] = {"ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
    string word_ty[] = {"twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};                   
    string lion[] = {"hundred", "thousand", "million", "billion", "trillion"};

    string s; cin>>s;
    string ans = "";

    int n = s.size();
    int count = 0;

    if(s=="0") cout << "zero";
    else 
    {
        for(int i=n-2 ; i>0 ; i-=3){
            if(count != 0) ans = lion[count] + ans;

            if(s[i-1] != '0') ans = word_num[s[i-1]+'0'] + lion[0] + ans;

            if(s[i] == '0' && s[i+1]!='0') ans = ans + " " + word_num[s[i+1]+'0'];
            else if(s[i]=='1') ans = ans + " " + word_one[s[i+1]+'0'];
            else{
                ans = ans + " " + word_ty[s[i]+'0'-2];
                if(s[i+1] != '0') ans = word_num[s[i+1]+'0'] + ans;
            }

            count++;

        }

        if(n % 3 != 0) ans = ans + " " + word_num[s[0]+'0'] + 
                            lion[count+1] ;
    }

    cout << ans << endl;

}