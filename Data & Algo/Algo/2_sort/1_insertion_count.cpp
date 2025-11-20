#include <bits/stdc++.h>

using namespace std;

template <typename T>
void insertion_sort(vector<T> &A){
    for (int pos = A.size() - 2; pos >= 0; pos--){
        T tmp = A[pos];
        size_t i = pos + 1;
        while (i < A.size() && A[i] < tmp){
            A[i - 1] = A[i];
            i++;
        }
        A[i - 1] = tmp;
    }
}

int main(){
    std::ios_base::sync_with_stdio(0);
    std::cin.tie(0);

    int n,m;
    cin >> n >> m;

    vector<int> v;
    v.reserve(n);
    int tmp;
    while(n--){
        cin >> tmp;
        v.push_back(tmp);
    }

    while(m--){
        cin >> tmp;
        int res = 0;
        for(auto &e : v){
            if(e == tmp) break;
            if(e > tmp) res++;
        }
        cout << res << endl;
    }
}