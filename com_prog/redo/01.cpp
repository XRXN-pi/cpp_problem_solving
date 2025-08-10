#include<iostream>
#include<string>

using namespace std;

int main(){
    string n;
    cin >> n;

    string a[] = {"JAN", "FEB", "MAR", "APR", "MAY", "JUN", "JUL", "AUG", "SEP", "OCT", "NOV" , "DEC"};
    
    int d = stoi(n.substr(0, 2));
    int m = stoi(n.substr(3, 2));
    int y = stoi(n.substr(6, 4));

    y -= 543;

    cout << a[m-1] << " " << d << "," << " " << y;



}