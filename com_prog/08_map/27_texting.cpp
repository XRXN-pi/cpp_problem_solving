#include<iostream>
#include<map>
#include<string>
#include<cctype>

using namespace std;

int main(){
    map<string,char> k2t = {{"0",' '}};
    map<char,string> t2k = {{' ',"0"}};
    int count = 0;
    for(int i=2 ; i<10 ; i++){
        string s_num = to_string(i);const string num = to_string(i);
        char s_alpha = 'a'+count;
        k2t[s_num] = s_alpha;
        t2k[s_alpha] = s_num;
        int condition = (count==15 || count==22)? 4:3;
        for(int j=1 ; j<condition ; ++j){
            count++;
            s_num += num;
            s_alpha = 'a'+count;
            k2t[s_num] = s_alpha;
            t2k[s_alpha] = s_num;
        }
        count++;
    }

    string s;
    while(getline(cin,s)){
        auto idx = s.find(' ');
        string text = s.substr(idx+1);

        cout << ">> ";
        if(s.substr(0,idx)=="T2K"){
            for(int i=0 ; i<text.size() ; ++i){
                if(isalpha(text[i])){
                    char c = tolower(text[i]);
                    cout << t2k[c] << " ";
                }else if(text[i]==' ') cout << t2k[text[i]] << " ";
            }
        }else{
            size_t idx_start = 0,
                idx_stop=text.find(' ');
            while(idx_stop != string::npos){
                string tmp = text.substr(idx_start,idx_stop - idx_start);
                cout << k2t[tmp];

                idx_start = idx_stop+1;
                idx_stop=text.find(' ',idx_start+1);
            }
            cout << k2t[text.substr(idx_start)];
        }

        cout << endl;
    }

}