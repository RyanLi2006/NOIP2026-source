#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int gcd(int a,int b) {
    while (b) {
        int t = a % b;
        a = b,b = t;
    }
    return a;
}
int lcm(int a,int b) {
    return a * b / gcd(a,b);
}
int w1(int a,int b) {
    int x = b - a;
    if (a % x) a += (x - a % x),b += (x - b % x);
    return lcm(a,b);    
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> T;
    while (T--) {
        cin >> a >> b;
        if (a == b) {
            cout << a << endl;
            continue;
        }
        if (a > b) swap(a,b);
        int x = b - a;
        if (x > a) x /= (x / a);
        if (a % x) a += (x - a % x),b += (x - b % x);
        cout << min(lcm(a,b),w1(a,b)) << endl; 
    }
    return 0;
}
