#include<iostream>
#include<list>

using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);

    int n,k,v;
    cin >> n>> k>> v;

    //create sequence
    list<int> l;
    int input;
    while(n--){
        cin >> input;
        l.push_back(input);
    }

    //insert bullet
    std::list<int>::iterator it = l.begin();
    for(int i=0 ; i<k && it!=l.end() ; ++i) ++it;
    it = l.insert(it , v);

    //check
    std::list<int>::iterator left = it , right = it;
    bool first = true;
    while(l.size() >= 3 ){
        //bool oncel = false , oncer = false;

        if(*left != *it && *right != *it) break;

        auto tmp1 = left , tmp2 = right;
        while(left!=l.begin()){
            if(*left == *(--tmp1)) --left;
            else break;
        }
        while(right!=l.end()){
            auto tmp = right;
            if(*right == *(++tmp2)) ++right;
            else break;
        }

        int count = 1;
        for(auto tmp = left; tmp!=right ; ++tmp) count++;

        if(count >= 3){
            //if(!first && (!oncel || !oncer)) break;

            it = l.erase(left , ++right);
            auto tmp = it;
            left = --tmp; 
            ++tmp;
            right = ++tmp;

            if(*left != *it) break;
        }else break;

        first = false;
    }

    for(auto &e : l)
        cout << e << " ";
}