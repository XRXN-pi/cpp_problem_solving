#include<iostream>
#include<cmath>
#include<string>

using namespace std;

int main(){
    string word_num[] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    string ty[] = {"ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"
                        ,"twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
    string lion[] = {"hundred", "thousand", "million", "billion", "trillion"};

    string s; cin>>s;

    int n = s.size();

    int i=0;
    int kuhaku=0;
    for(i=n ; i>0 ; i-=3){
        int it = stoi(s[i]);

        cout << word_num[it] << lion[i*3];

        if(i-1!=0){
            
        }


    }


    for(int i=n-2 ; i>0 ; i++){

    }

}