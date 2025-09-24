#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int k, n;
    cin >> k;
    unordered_set<int> s, used;
    while (cin >> n) {
        s.insert(n);
    }

    int count = 0;
    for (int x : s) {
        int y = k - x;
        // ถ้ามี y และยังไม่ได้ใช้ x หรือ y มาก่อน
        if (s.count(y) && !used.count(x) && !used.count(y) && x != y) {
            count++;
            used.insert(x);
            used.insert(y);
        }
    }

    cout << count;
}
// difference (A = A - tmp_set)
set<int> new_dif;
set_difference(dif_set.begin(), dif_set.end(),
               tmp_set.begin(), tmp_set.end(),
               inserter(new_dif, new_dif.begin()));
dif_set = new_dif;
