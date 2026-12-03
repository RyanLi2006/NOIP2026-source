#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5010, mod = 1e9 + 7;
int a[N], n, p, b[N], c[N], ans, L[N], R[N];
unordered_map<int, int> mp;
int cal() {
	int ans = 0;
	for(int i = 1; i <= n; i++) ans = ans * 6 + (c[i] + 1);
	return ans;
}
int Pow(int a, int b) {
	int ans = 1;
	while(b) {
		if(b & 1) ans = 1ll * ans * a % mod;
		a = 1ll * a * a % mod; b >>= 1;
	}
	return ans;
}
vector<int> v[N];
bool ask(int x, int u) {
	if(v[x].empty()) return 0;
	if(x == u) return 1;
	for(int now: v[x]) if(now == u || ask(now, u)) return 1;
	return 0;
}
void dfs(int x) {
	if(x == n + 1) {
		for(int i = 1; i <= n; i++) L[i] = R[i] = 0;
		for(int i = 1; i <= n; i++) {
			v[i].clear();
			if(!L[b[i]]) L[b[i]] = i;
			R[b[i]] = i;
			int j = b[i]; if(!j || i == j) continue;
			if(!b[j] || b[j] == i) return ;
			if(i > j) {
				for(int k = j + 1; k < i; k++) if(!b[k] || b[k] == i) return ;
			}
			if(i < j) {
				for(int k = i + 1; k < j; k++) if(!b[k] || b[k] == i) return ;
			}
		}
//		for(int i = 1; i <= n; i++) cout << b[i] << ' '; cout << '\n';
		for(int i = 1; i <= n; i++) if(b[i] && L[i]) {
//			cout << i << ' ' << L[i] << ' ' << R[i] << '\n';
			int le = min(L[i], i), ri = max(R[i], i);
			for(int j = le; j <= ri; j++) if(b[j] != i) {
				if(ask(i, b[j])) return ;
//				cout << i << ' ' << b[j] << '\n';
				v[b[j]].push_back(i);
			}
		}
		int sum = 0;
		for(int i = 1; i <= n; i++) {
			if(!b[i]) c[i] = a[i];
			else c[i] = b[i];
			sum += c[i];
		}
		int val = cal();
		if(!mp[val]) {
			mp[val] = 1;
			ans = (ans + Pow(p, sum)) % mod;
		}
		return ;
	}
	for(int i = 0; i <= n; i++) {
		b[x] = i;
		dfs(x + 1);
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int sub, t; cin >> sub >> t;
	while(t--) {
		cin >> n >> p; ans = 0; mp.clear();
		for(int i = 1; i <= n; i++) cin >> a[i];
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
