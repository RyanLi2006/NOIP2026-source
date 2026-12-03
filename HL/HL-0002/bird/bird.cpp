#include <bits/stdc++.h>

using namespace std;

#define int long long

using ll = unsigned long long;

const int N = 1e6 + 10, P = 1e9 + 7, B = 131;

int n, k, a[N], p[N], fa[N], in[N], ans;
bool tag[N], vis[N];
vector<int> e[N];
unordered_map<ll, bool> mp;

int fpm(int a, int n)
{
	int res = 1;
	while (n) {
		if (n & 1) res = res * a % P;
		a = a * a % P;
		n /= 2;
	}
	return res;
}

int fifa(int x) { return fa[x] == x ? x : fa[x] = fifa(fa[x]); }

void merge(int x, int y)
{
	x = fifa(x), y = fifa(y);
	if (x != y) fa[x] = y;
}

void dfs(int t)
{
	if (t > n) {
		for (int i = 1; i <= n; i++) fa[i] = i, in[i] = 0, e[i].clear(), tag[i] = 0;
		for (int i = 1; i <= n; i++) if (vis[i]) tag[i] = 1;
		for (int i = 2; i <= n; i++)
			if (p[i] == p[i - 1]) merge(i, i - 1);
		int cnt = 0;
		bool WXY = 1;
		for (int i = 1; i <= n; i++) if (fa[i] == i) {
			cnt++;
            if (tag[i]) continue;
            if (i <= p[i]) {
                for (int j = i; j <= p[i]; j++) {
                    if (fa[j] == j && j != i) {
                        if (tag[j]) WXY = 0;
                        e[i].push_back(j);
                        in[j]++;
                    }
                }
            } else {
                for (int j = i; j >= p[i]; j--) {
                    if (fa[j] == j && j != i) {
                        if (tag[j]) WXY = 0;
                        e[i].push_back(j);
                        in[j]++;
                    }
                }
            }
		}
		queue<int> q;
		for (int i = 1; i <= n; i++) if (fa[i] == i && !in[i]) q.push(i);
		for (int i = 1; i <= n; i++) if (fa[i] == i && tag[i] && in[i]) WXY = 0;
		while (q.size()) {
			int u = q.front(); q.pop(); cnt--;
			for (auto v : e[u]) {
				if (!--in[v]) q.push(v);
			}
		}
		if (!cnt && WXY) {
			int s = 0;
            ll S = 0;
			for (int i = 1; i <= n; i++) s += p[i], S = S * B + p[i];
            if (mp[S] == 0) {
                for (int i = 1; i <= n; i++) cout << p[i] << " ";
                cout << "\n";
                ans = (ans + fpm(k, s)) % P, mp[S] = 1;
            }
		}
		return;
	}
	for (int i = 0; i <= n; i++) {
		if (i == 0) {
            p[t] = a[t], vis[t] = 1;
			dfs(t + 1);
            vis[t] = 0;
		} else {
			p[t] = i;
			dfs(t + 1);
		}
	}
}

void solve()
{
    mp.clear();
	cin >> n >> k;
	for (int i = 1; i <= n; i++) cin >> a[i];
	dfs(1);
	cout << ans << "\n";
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	int c, t; cin >> c >> t;
	while (t--) solve();
	return 0;
}

/*
0 1
3 1
2 1 0

*/
