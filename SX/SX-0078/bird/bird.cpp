#include <bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 1e6+10;
const ll mod = 1e9+7;

ll c, t;
ll n, p;
ll arr[N];
ll ans;

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	cin >> c >> t;
	while (t--) {
		ans = 0;
		ll n, p;
		cin >> n >> p;
		for (ll i = 1; i <= n; i++) {
			cin >> arr[i];
			ans += pow(2, i - 1);
		}
		cout << ans << endl;
	}

	return 0;
}