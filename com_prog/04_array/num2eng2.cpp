#include<iostream>
#include<string>

using namespace std;

string word_num[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
string word_one[] = {"ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
string word_ty[] = {"twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};                   
string lion[] = {"", "thousand", "million", "billion", "trillion"};


string twoDigit(int n){
    if(n < 10) return word_num[n];
    else if(n < 20) return word_one[n - 10];
    else return word_ty[(n/10) - 2] + " " + word_num[n % 10]; 
}

string threeDigit(int n){
    int hundred = n/100;
    int rest = n%100;
    string res = "";
    if(hundred>0){
        res += word_num[hundred] + " " + "hundred";
        if(rest>0) res += " ";
    }
    if(rest>0) res += twoDigit(rest);
    return res;
}

int main(){
    long long n;
    if(!(cin>>n)){
        cout << "zero" << endl;
        return 0;
    }

    if(n==0){
        cout << "zero";
        return 0;
    }

    string ans;
    int count=0;

    while(n>0){
        int part = n % 1000;
        if(part > 0){
            string chunk = threeDigit(part);
            if(!lion[count].empty()) chunk += " " + lion[count];
            if(ans.empty()) ans = chunk;
            else ans = chunk + " " + ans;
        }
        n /= 1000;
        count++;
    }
    cout << ans << endl;
    return 0;
}