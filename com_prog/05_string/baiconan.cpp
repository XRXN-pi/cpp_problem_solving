#include<iostream>
#include<cctype>
#include<string>

using namespace std;

int main(){
   string cap;
   getline(cin,cap);

    string ar[] = {"UUUU","UUUL","UULU","UULL","ULUU","ULUL","ULLU",
                   "ULLL","LUUU","LUUL", "LULU","LULL"};

    string real = "0123456789-,";

   char c;
   while(cin >> c){
        cin.ignore();

        if(c=='D'){//decode
            string s;
            getline(cin,s);

            // convert to UL
            for(int i=0 ; i<s.size() ; i++ ){
                if(isupper(s[i]))
                    s[i] = 'U';
                else if(islower(s[i]))
                    s[i] = 'L';
                else{
                    s.erase(i,1);
                    i--;
                }
            }

            // UL -> real info
            for(int i=0 ; i<s.size() ; i++){
                string tmp = s.substr(i,4);
                s.erase(i,4);
                for(int j=0 ; j<12 ; j++)
                    if(tmp==ar[j]) s.insert(i,1,real[j]);
            }
            cout << s << endl;
        }else{//encode
            string s,code="";
            getline(cin,s);

            //to UL
            for(int i=0 ; i<s.size() ; i++){
                for(int j=0 ; j<12 ; j++) 
                    if(s[i]==real[j]) code += ar[j];
            }

            //to kor kwam lub
            string a;
            int idx=0;
            for(int i=0 ; i<code.size() ; i++){
                if(!isalpha(cap[idx])){
                    while(!isalpha(cap[idx])){
                        a += cap[idx];
                        idx++;
                        if(idx > cap.size()-1) idx=0;
                    }
                }

                if(code[i]=='U')
                    a += toupper(cap[idx]);
                else
                    a += tolower(cap[idx]);
                
                idx++;

                if(idx > cap.size()-1) idx=0;
            }


            cout << a << endl;
        }
   
    }

}