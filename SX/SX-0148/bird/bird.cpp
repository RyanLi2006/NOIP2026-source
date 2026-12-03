#include <bits/stdc++.h>
#define ll long long
using namespace std;
map<string, bool> mp;
const ll N = 1e9+7;
ll a[15], b[15], c, T, n, p, ans, v[15];

ll ksm(ll x, ll y) {
	if (y == 0)
		return 1;
	if (y == 1)
		return x;
	ll w = ksm(x, y / 2);
	if (y % 2 == 1)
		return (w * w * x) % N;
	return (w *w) % N;
}

void dfs(ll step) {
	if (step > n) {
		string g = "";
		ll sum = 0;
		for (int i = 1; i <= n; i++)
			if (b[i] == 0)
				b[i] = a[i];
		for (int i = 1; i <= n; i++)
			g += b[i] + '0', sum += b[i];
		if (mp[g] == 1)
			return ;
		mp[g] = 1;
		ans = (ans + ksm(p, sum));
		return ;
	}
	dfs(step + 1);
	for (int l = 1; l <= n; l++) {
		if (v[l] == 1)
			continue;
		v[l] = 1;
		for (int i = 1; i <= l; i++) {
			for (int j = l; j <= n; j++) {
				string w = "";
				for (int k = i; k <= j; k++)
					w += b[k] + '0', b[k] = l;
				dfs(step + 1);
				for (int k = i; k <= j; k++)
					b[k] = w[k - i] - '0';
			}
		}
		v[l] = 0;
	}

}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		memset(b, 0, sizeof(b));
		mp.clear();
		ans = 0;
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
