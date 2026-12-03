#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(ll a, ll b) {
	if (a % b == 0) {
		return b;
	}
	return gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        ll a, b;
        cin >> a >> b;
        if (a < b) {
            ll temp = a;
            a = b;
            b = temp;
        }
        if (a / gcd(a, b) - b / gcd(a,  b) == 1) {
            cout << a * b / gcd(a, b) << "\n";
            continue;
        }
        if (a == b) {
            cout << a << "\n";
            continue;
        }
        if (b == 1) {
            cout << a << "\n";
            continue;
        }
        if (a % b == 0) {
            cout << a << "\n";
            continue;
        }
        for (ll k = 2; k < a / b; k++) {
            if ((a - b * k) % (k - 1) == 0) {
                cout << a + ((a - b * k) / (k - 1)) << "\n";
            }
        }
    }
    return 0;
}
