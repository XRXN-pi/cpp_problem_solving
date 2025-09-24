#include<iostream>
#include<set>
#include<cmath>

using namespace std;

set<int> intersection_1(set<int> &s1 , set<int> &s2){
    set<int> s;
    for(auto e : s1){
        if(s2.find(e) != s2.end()) 
            s.insert(e);
    }
    return s;
}

set<int> intersection_2(set<int> &s1 , set<int> &s2){
    set<int> s;
    auto i1 = s1.begin() , e1 = s1.end();
    auto i2 = s2.begin() , e2 = s2.end();
    while(i1 != e1 && i2 != e2){
        if(*i1 < *i2){
            ++i1;
        }else if(*i1 > *i2){
            ++i2;
        }else{
            s.insert(*i1);
            ++i1; ++i2;
        }
    }
    return s;
}

//erase in s1
void intersection_3(set<int> &s1 , set<int> &s2){
    auto i1 = s1.begin() , e1 = s1.end();
    auto i2 = s2.begin() , e2 = s2.end();
    while(i1 != e1 && i2 != e2){
        if(*i1 < *i2)
            i1 = s1.erase(i1);
        else if(*i1 > *i2)
            ++i2;//better if erasing isn’t required(faster)
        else
            ++i1 ; ++i2;
    }
    while(i1 != e1) i1 = s1.erase(i1);
}

set<int> eratosthenes_1(int n){
    set<int> s;
    for(int i=2 ; i<=n ; ++i)
        s.insert(i);

    for(int i=2 , x=sqrt(n) ; i<=x ; ++i){
        for(int k=2*i ; k<=n ; k+=i){
            s.erase(k);
        }
    }
    return s;
}

set<int> eratosthenes_2(int n){
    set<int> s;
    for(int i=2 ; i<=n ; ++i)
        s.insert(i);

    for(auto it = s.find(2), x=sqrt(n) ; *it<=x ; ++it){
        for(int k=2*(*it) ; k<=n ; k+=*it){
            it  = s.erase(it);
        }
    }
    return s;
}

set<int> eratosthenes_iter(int N) {
    set<int> s;
    for (int i = 2; i <= N; ++i)
        s.insert(i);

    auto it = s.begin();
    while (it != s.end() && *it <= sqrt(N)) {
        int p = *it;
        auto jt = next(it); // เริ่มจากตัวถัดไป

        while (jt != s.end()) {
            if (*jt % p == 0) {
                jt = s.erase(jt); // ลบแล้วคืน iterator ตัวถัดไป
            } else {
                ++jt; // เดินต่อ
            }
        }
        ++it; // ไปที่ prime ถัดไป
    }

    return s;
}

int main(){
    set<int> s1,s2;
    int n;
    while (cin >> n && n != -1)  // enter -1 to stop first set
    s1.insert(n);

    while (cin >> n && n != -1)  // enter -1 to stop second set
        s2.insert(n);


    set<int> s = intersection_1(s1,s2);
    for(int e : s) cout << e << " ";
}