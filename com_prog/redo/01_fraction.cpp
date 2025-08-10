#include<iostream>
#include<cmath>
#include<numeric>
#include<string>

using namespace std;

long gcd(long a, long b) {
if (b == 0) return a;
return gcd(b, a%b);
}

int main(){
    string n1,n2,n3;
    cin >> n1 >> n2 >> n3;

    int all = stoi(n2+n3);

    int upper = all-stoi(n2);
    int lower = stoi(string(n3.size(),'9')+string(n2.size(),'0'));

    int a = gcd(upper,lower);

    upper /= a;
    lower /= a;

    upper += stoi(n1)*lower;

    cout << upper << " "<< "/" << " " << lower;

}