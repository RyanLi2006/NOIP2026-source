#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, t;
ll gcd(ll a, ll b) {
    if (!b)return a;
    return gcd(b, a % b);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while (t--) {
        ll a, b, t1, t2;
        cin >> a >> b;
        t1 = a, t2 = b;
        if (b < a)swap(a, b);
        if (b % a == 0) {
            cout << b << endl;
        } else if (b - a == 1) {
            cout << a * b << endl;
        } else {
            ll p = b - a;
            if (a % p)a = (a/p+1) * p;
            if (b % p)b = (b/p+1) * p;
            ll c = a / t1;
            if (c != 0 && a % c == 0) {
                ll tmp = a;
                a /= c;
                ll dirta = tmp - a;
                b -= dirta;
            }
            cout << a * b / gcd(a, b) << endl;
        }
    }
    return 0;
}
