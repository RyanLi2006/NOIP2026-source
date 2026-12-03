#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

ll calc(ll a, ll b) {
    ll dif = abs(a - b);
    ll mn = min(a, b);
    ll g = gcd(a, b);
    ll ans = lcm(a, b);
    vector<ll> v1, v2;
    for (ll i = 1; i * i <= dif; i++) {
        if (dif % i == 0) {
            v1.push_back(i);
            if (i * i != dif) v2.push_back(dif / i);
        }
    }
    for (vector<ll>::reverse_iterator it = v2.rbegin(); it != v2.rend(); it++) {
        v1.push_back(*it);
    }
    for (ll i : v1) {
        if (mn % i != 0) {
            ll delta = i - mn % i;
            ans = min(ans, lcm(a + delta, b + delta));
        }
    }
    return ans;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--) {
        ll a, b;
        cin >> a >> b;
        cout << calc(a, b) << '\n';
	}
	return 0;
}
