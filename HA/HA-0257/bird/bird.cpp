#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5010;
const ll MOD = 1000000007;
ll n, p;
ll a[N];
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (ll i = 1; i <= n; i++) {
			cin >> a[i];
		}
		if (n == 1) {
			if (a[1] == 0) {
				cout << "3\n";
			} else {
				cout << "2\n";
			}
		}
	}
	return 0;
}
