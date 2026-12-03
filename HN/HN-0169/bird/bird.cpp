#include <iostream>
#include <map>

using namespace std;
using ll = long long;

const ll kMod = 1e9 + 7;

int c, t;
int n, p, a[100], a0[100];

map<ll, bool> mp;

ll QPow(ll a, ll b) {
	ll ans = 1;
	for (; b; b >>= 1) {
		if (b & 1) {
			ans = (ans * a) % kMod;
		}
		a = (a * a) % kMod;
	}
	return ans;
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	for (; t--;) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a0[i];
		}
		ll ans = 0;
		mp.clear();

		for (int _T = 1000; _T--;) {
			for (int i = 1; i <= n; i++) {
				a[i] = a0[i];
			}
			for (int T = 1000; T--;) {
				ll v = 0;
				ll sum = 0;
				for (int i = 1; i <= n; i++) {
					v = v * (n + 1) + a[i];
					sum += a[i];
				}
				if (!mp[v]) {
					ans = (ans + QPow(p, sum)) % kMod;
					mp[v] = 1;
				}

				int l = (rand() % n + 1);
				int r = (rand() % n + 1);
				if (l > r) swap(l, r);
				int x = (rand() % (r - l + 1) + l);
				for (int i = l; i <= r; i++) a[i] = x;
			}
		}
		
		cout << ans << '\n';
	}
	return 0;
}

/*
1 -> 1
2 -> 3
3 -> 14
4 -> 86
5 -> 645
6 -> 4824
7 -> 24759
8 -> 80681
*/