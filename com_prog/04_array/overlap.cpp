#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int rect[100][4];   // rectangle coordinates
    for(int i=0; i<n; i++){
        cin >> rect[i][0] >> rect[i][1] >> rect[i][2] >> rect[i][3];
    }

    int maxArea = 0;
    int best1[10000], best2[10000]; // store rectangle indices
    int pairCount = 0;

    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            int x_overlap = min(rect[i][2], rect[j][2]) - max(rect[i][0], rect[j][0]);
            int y_overlap = min(rect[i][3], rect[j][3]) - max(rect[i][1], rect[j][1]);

            if(x_overlap > 0 && y_overlap > 0){
                int area = x_overlap * y_overlap;

                if(area > maxArea){
                    maxArea = area;
                    pairCount = 0;
                    best1[pairCount] = i;
                    best2[pairCount] = j;
                    pairCount++;
                } 
                else if(area == maxArea){
                    best1[pairCount] = i;
                    best2[pairCount] = j;
                    pairCount++;
                }
            }
        }
    }

    if(maxArea == 0){
        cout << "No overlaps" << endl;
    } else {
        cout << "Max overlapping area = " << maxArea << endl;
        for(int i=0; i<pairCount; i++){
            cout << "rectangles " << best1[i] << " and " << best2[i] << endl;
        }
    }

    return 0;
}
