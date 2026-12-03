#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;

int T, c;

ll gcd(ll a, ll b) {
	if (!a) return b;
	return gcd(b % a, a);
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		ll a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (a > b) swap(a, b);
		ll ch = b - a;
		ll pos = 0;
		vector<ll> v;
		if (ch > a) {
			for (ll i = 1; i * i <= ch; i++) {
				if (ch % i == 0) {
					v.push_back(i);
					v.push_back(ch / i);
				}
			}
			sort (v.begin(), v.end());
			for (ll i = v.size() - 1; i >= 0; i--) {
				ll k = v[i];
				if (ch / k >= a) {
					pos = ch / k;
					break; 
				}
			}
			cout << pos - a + b << endl;
		} else {
			ll yu = a % ch;
			ll ch2 = ch - yu;
			if (!yu) ch2 = 0;
			a += ch2;
			b += ch2;
//			cout << a << " " << b << endl;
			ll gd = gcd(a, b);
//			cout << "gcd:" << gd << endl;
			cout << a * b / gd << endl;
		}
	}
	return 0;
}
