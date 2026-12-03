#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define lowbit(x) (x & -x)
#define pii pair<int, int>
#define fir first
#define sec second
using namespace std;

const int P = 1311, N = 5e3 + 5;
const int mod = 1e9 + 7; 

int n, p, cnt, ans, a[N], b[N];
pair<int, int> e[N], edge[N];
map<int, bool> mp;

int qpow(int a, int b) {
	int res = 1;
	while(b) {
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void dfs2(int x) {
	if(x == cnt + 1) {
		int sum = 0, res = 0;
		for(int i = 1; i <= n; i++) {
			res = (res * P + b[i]) % mod;
		}
		if(mp.count(res)) return;
		mp[res] = 1;
		for(int i = 1; i <= n; i++) sum += b[i];
		ans = (ans + qpow(p, sum));
		return;
	}
	dfs2(x + 1); 
	int c[20];
	for(int i = e[x].fir; i <= e[x].sec; i++) {
		for(int j = e[x].fir; j <= e[x].sec; j++) {
			c[j] = b[j];
			b[j] = i;
		}
		dfs2(x + 1);
		for(int j = e[x].fir; j <= e[x].sec; j++) {
			b[j] = c[j];
		}
	}
}

bool vis[N];

void dfs(int x) {
	if(x == cnt + 1) {
		dfs2(1);
		return;
	}
	for(int i = 1; i <= cnt; i++) {
		if(vis[i]) continue;
		vis[i] = 1;
		e[x] = edge[i];
		dfs(x + 1);
		e[x] = {0, 0};
		vis[i] = 0;
	}
}

signed main() {//4pts
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		memset(e, 0, sizeof(e));
		mp.clear();
		cin >> n >> p;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
			b[i] = a[i];
		}
		cnt = 0;
		for(int i = 1; i <= n; i++) {
			for(int j = i; j <= n; j++) edge[++cnt] = {i, j};
		}
		ans = 0;
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}
