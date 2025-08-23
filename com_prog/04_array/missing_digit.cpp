#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<cctype>

using namespace std;

int main(){
    string a;
    cin >> a;

    string order = "0123456789";
    vector<string> notfound;
    vector<int> numnotfound;

    //input notfound int
    for(int i=0 ; i<a.size() ; i++){
        if(isdigit(a[i]) && 
        order.find(a[i])==string::npos &&
        notfound.contain(a[i])==false) notfound.push_back(a[i]);
    }


    bool notend = true;
    //doint output
    if(notfound.size()==0) cout << "None";
    else{//min to max how!!
        for(int i=0 ; i<notfound.size() ; i++){
            numnotfound.push_back(stoi(notfound[i]));
        }

        for(int i=0 ; i<numnotfound.size() ; i++){
            cout << min_element(numnotfound.begin(),numnotfound.end());
            if(notend) cout << ",";
            numnotfound.erase(min_element(numnotfound.begin(),numnotfound.end()));
            if(numnotfound.size()==0) notend = false;
        }
    }

}