#include<iostream>
#include<string>
#include<map>
#include<vector>

using namespace std;


int main(){
    int n;
    cin>>n; cin.ignore();

    map<string,vector<string>> m;
    string s;
    while(n--){
        getline(cin,s);

        string song,singer;
        song = s.substr(0,s.find(','));
        singer = s.substr(s.find(',')+2);

        m[song].push_back(singer);
    }

    getline(cin,s);
    size_t pos = 0;
    while(true){
        string s1;
        size_t nextpos = s.find(',',pos);
        if(nextpos == string::npos)
            s1 = s.substr(pos);
        else
            s1 = s.substr(pos + (pos==0 ? 0 : 1), 
                        nextpos - (pos + (pos==0 ? 0 : 1)));
    
        while (!s1.empty() && s1.front() == ' ')
            s1.erase(s1.begin());
        
        cout << s1 << " -> ";
        if(m.find(s1) != m.end()){
            vector<string> v = m[s1];
            for(auto &e : v){
                cout << e;
                if(e!=v.back())
                    cout << ", ";
            }
            cout << endl;
        }else cout << "Not found" << endl;

        if(nextpos == string::npos) break;
        pos = nextpos+1;
    }
}