#include<iostream>
#include<tuple>
#include<vector>
#include<map>
#include<cmath>

using namespace std;

int findA(int x1,int y1 , int x2 , int y2){
    int res = abs(y2-y1) * abs(x2-x1);
    return res;
}

int main(){
    int n;
    cin >> n;

    int x,y;
    map<string,vector<pair<int,int>>> m;
    while(n--){
        cin >> x >> y;
        if(x>0 && y>0)  
            m["Q1"].push_back(make_pair(x,y));
        else if(x<0 && y>0)  
            m["Q2"].push_back(make_pair(x,y));
        else if(x<0 && y<0)  
            m["Q3"].push_back(make_pair(x,y));
        else if(x>0 && y<0)  
            m["Q4"].push_back(make_pair(x,y));
        
    }

    if(m.empty()){cout << "No point in any quadrant"; return 0;}

    map<string,tuple<pair<int,int>,pair<int,int>,int>> res;
    for(auto &q : m){

        auto &v = q.second;
        int minArea = 1e9,Area;
        pair<int,int> bestP1 ,bestP2;

        for(auto i1 = v.begin(); i1!=v.end()-1 ; ++i1){ 
            for(auto i2 = i1+1; i2!= v.end() ; ++i2){
                bool allInside = true;

                int x1 = i1->first , y1 = i1->second;
                int x2 = i2->first , y2 = i2->second;

                if(x1==x2 || y1==y2) continue;
                
                for(auto &c : q.second){
                    int x = c.first , y = c.second;

                    if(x > max(x1,x2) || x < min(x1,x2) || 
                       y > max(y1,y2) || y < min(y1,y2)) {
                        allInside = false; 
                        break;
                    }
                }

                if(!allInside) continue;

                Area = findA(x1 , y1 , x2 , y2);

                if(Area < minArea){
                    minArea = Area;
                    bestP1 = *i2;
                    bestP2 = *i1;
                }
            }
        }

        if(minArea == 1e9){
            int maxX=0,maxY=0,minX=0,minY=0;
            for(auto &p : v){
                maxX = max(p.first , maxX);
                minX = min(p.first , minX);

                maxY = max(p.second , maxY);
                minY = min(p.second , minY);
            }
        }

        res[q.first] = make_tuple(bestP1 , bestP2 , minArea); 

    }

    for(auto &e : res){
        cout << e.first << ": ";

        auto &i = e.second;
        cout << "(" << get<0>(i).first << ", " << get<0>(i).second <<
        ") (" << get<1>(i).first << ", " << get<1>(i).second << ") " << 
        get<2>(i) << endl;
        
    }

}