#include<iostream>
#include<string>
#include<numeric>
#include<cmath>

using namespace std;

long gcd(long a, long b) {
 if (b == 0) return a;
 return gcd(b, a%b);
}

int main(){
    string n1,n2,n3;
    cin >> n1 >> n2 >> n3;

    int a,b,c,d;
    a = stoi(n1);
    b = stoi(n2);
    c = stoi(n3);

    d = stoi(n2+n3);

    int ans1 = d-b;
    string ans2_st = string(n3.length(),'9')+string(n2.length(),'0');
    int ans2 = stoi(ans2_st);
    // int ans11 += (ans2*a);

    int han = gcd(ans1,ans2);
    
    ans1 /= han;
    ans2 /= han;

    ans1 += a*ans2;

    cout << ans1 << " " << "/" << " " << ans2;




}