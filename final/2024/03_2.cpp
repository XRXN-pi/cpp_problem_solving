#include <iostream>
#include <map>
#include <vector>
#include <tuple>
#include <climits>
using namespace std;

int main(){
    int n;
    cin >> n;
    map<string, vector<pair<int,int>>> m;
    int x, y;

    while(n--){
        cin >> x >> y;
        if(x>0 && y>0) m["Q1"].push_back({x,y});
        else if(x<0 && y>0) m["Q2"].push_back({x,y});
        else if(x<0 && y<0) m["Q3"].push_back({x,y});
        else if(x>0 && y<0) m["Q4"].push_back({x,y});
    }

    if(m.empty()){ cout << "No point in any quadrant"; return 0; }

    for(auto &q : m){
        auto &pts = q.second;
        int xmin = INT_MAX, xmax = INT_MIN;
        int ymin = INT_MAX, ymax = INT_MIN;

        for(auto &p : pts){
            xmin = min(xmin, p.first);
            xmax = max(xmax, p.first);
            ymin = min(ymin, p.second);
            ymax = max(ymax, p.second);
        }

        int area = (xmax - xmin) * (ymax - ymin);

        cout << q.first << ": "
             << "(" << xmin << ", " << ymin << ") "
             << "(" << xmax << ", " << ymax << ") "
             << area << endl;
    }

    return 0;
}
