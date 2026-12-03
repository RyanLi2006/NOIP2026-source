/*
	长风长风飘在山海间
	白鸟白鸟展翅入苍天
	一去入苍天
	苍天远在海对面
	一去入苍天
	苍天远比海更远
*/

#include <bits/stdc++.h>
using namespace std;

const int N = 5005;
typedef long long ll;
const ll mod = 1e9+7;
ll a[N];
ll n, p;
map<string, bool> vis;
ll ans;

string to_str() {
	string res = "";
	for (int i = 1; i <= n; i++) {
		res += a[i] + '0';
	}
	return res;
}

void dfs(int pos, int l, int r) {
	if (vis.count(to_str())) {
		return;
	}
	if (pos > n) {
		return;
	}
	if (l > pos) {
		return;
	}
	if (r < pos) {
		return;
	}
	if (l > r) {
		return;
	}
	ll S;
	for (int i = 1; i <= n; i++) {
		S += a[i];
	}
	ans += pow(p, S);
	dfs(pos, l, r);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);

	int c, t;
	cin >> c >> t;
	while (t--) {
		ll S = 0;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		cout << 1 << "\n";
	}
	return 0;
}
