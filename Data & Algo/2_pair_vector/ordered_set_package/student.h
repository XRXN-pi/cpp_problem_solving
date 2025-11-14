#include <vector>
#include<unordered_set>
#include<algorithm>
using namespace std;

template <typename T>
vector<T> Union(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    std::unordered_set<T> s;
    for(auto &e : A)
        if(s.insert(e).second) v.push_back(e);

    for(auto &e : B)
        if(s.insert(e).second) v.push_back(e);
    return v;
}

template <typename T>
vector<T> Intersect(const vector<T>& A, const vector<T>& B) {
    vector<T> v;
    std::unordered_set<T> s;
    for(auto &e : B)
        s.insert(e);
    for(auto &e : A)
        if(!s.insert(e).second) v.push_back(e);
    return v;
}
