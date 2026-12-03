#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const int N = 5005;
const int mod = 1e9 + 7;

int c, T;
int n, p, a[N];

ll ans;

int Fast_Pow(ll a, int b) {
	ll res = 1;
	while (b) {
		if (b & 1) {
			res = res * a % mod;
		}
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

int l[N], r[N];
vector<int> b;
map<vector<int>, bool> vis;
void Dfs(int cur) {
	if (cur == n + 1) {
		for (int i = 1; i <= n; i++) {
			l[i] = n + 1, r[i] = 0;
		}
		for (int i = 0; i < n; i++) {
			if (b[i] != 0) {
				l[b[i]] = min(l[b[i]], i + 1);
				r[b[i]] = max(r[b[i]], i + 1);
			}
		}
		for (int i = 1; i <= n; i++) {
			if (l[i] && r[i] && !(l[i] <= i && i <= r[i])) {
				return;
			}
		}
		int s = 0;
		for (int i = 0; i < n; i++) {
			b[i] = (b[i] == 0 ? a[i + 1] : b[i]);
			s += b[i];
		}
		if (vis[b]) {
			return;
		}
		vis[b] = 1;
		ans = (ans + Fast_Pow(p, s)) % mod;
		return;
	}
	for (int i = 0; i <= n; i++) {
		b.push_back(i);
		Dfs(cur + 1);
		b.pop_back();
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		b.clear();
		ans = 0;
		Dfs(1);
		cout << ans << endl;
	}
	return 0;
} // wzHzm 12:41 0pts

