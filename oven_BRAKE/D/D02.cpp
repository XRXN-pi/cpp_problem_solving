#include <iostream>

using namespace std;

int main(){
    int n; cin >> n;
    
    int L[n],T[n]; 
    for(int i = 0; i<n; i++){
        cin >> L[i] >> T[i];
    }

    int m; cin >> m;

    //cal
    int total = 0;
    
    for(int i = 0; i<m;i++){
        int ap;
        cin >> ap;
        if(i==0){
            total += T[ap-1];
            cout << "T" << ap << ":" << T[ap-1] << " " << endl;
        }else if(i==m-1){ //last airport landing
			total += L[ap-1];
			cout << "L" << ap << ": " << L[ap-1] << " " << endl;
		}
		else{ //other airport
			total += T[ap-1] + L[ap-1];
			cout << "L" << ap << ": " << L[ap-1] << " " << endl;
			cout << "T" << ap << ": " << T[ap-1] << " " << endl;
		}
    }
    cout << "Total : " << total << endl;
}