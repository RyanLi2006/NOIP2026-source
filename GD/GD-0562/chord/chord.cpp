#include <bits/stdc++.h>
#define AC 0
#define Trans 99
#define MtF 99
using namespace std;
using ll = long long;

const int N = 1e5 + MtF + Trans;

int main() {
    ios::sync_with_stdio(0);
    cin.tie();

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) {
        ll a, b; 
        cin >> a >> b;
        if (a > b) swap(a, b); // make a <= b
        if (a == 0 || b % a == 0) { 
            cout << b << '\n';
            //cout << "@1\n";
            continue;
        }
        if (b - a == 1) { // A
            cout << a * b / __gcd(a, b) << '\n';
            //cout << "@2\n";
            continue;
        }
        ll d = b - a;
        if (c >= 16 && c <= 18) { // C
            cout << (b + d - 1) / d * d << '\n';
            //cout << "@3\n";
            continue;
        }
        ll ans = a * b / __gcd(a, b);
        ll f = __gcd(a, d);
        double a_d = 1.0 * a / d;
        if (a < d) {
            if (c == 0 || c <= 20) {
                for (ll A = a; A <= d; ++A) {
                    ans = min(A * (A + d) / __gcd(A, A + d), ans);
                    if (d % A == 0) break;
                }
                cout << ans << '\n';
            	//cout << "@4\n";
                continue;
            }
            

        } else if (a == d) {
            cout << b << '\n';
            //cout << "@5\n";
        } else {
            int k = a / d;
            a = (a + d - 1) / d * d;
            cout << a * (a + d) / __gcd(a, a + d) << '\n';
            //cout << "@6\n";
        }
    }

    return 0;
}
//AC++
//rp++	
