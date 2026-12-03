#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
#define int long long
#define DEBUG(x, y) (cerr << #x << ":" << (x) << (y))

constexpr int MAXN = 1e6+10, MAXE = 2e6+10;
struct PR { // 第一个是分叉数，第二个是此时的答案 
	int cnt, res;
};
int TC, T;
int n, q;
int tot, head[MAXN], nxt[MAXE], to[MAXE];
int a[MAXN], b[MAXN];
vector<int> blk[MAXN]; // 
int deg[MAXN], vis[MAXN];

void adde(int u, int v) {
	to[tot] = v;
	nxt[tot] = head[u];
	head[u] = tot++;
}

void clr() {
	tot = 0;
	for (int i = 1; i<=n; i++) head[i] = -1;
	for (int i = 0; i<=n; i++)
		blk[i].clear();
}

void dfs(int x, int f, int s, int &cnt) {
	cnt++;
	for (int ei = head[x], v; ~ei; ei = nxt[ei]) 
		if ((v=to[ei]) != f) {
			if ((s>>(v-1))&1) 
				dfs(v, x, s, cnt);
		}
}

int check(int s) { // 判断是否联通 
	if (!s) return 0; // 盘掉整个的情况 
	int cnt = 0;
	for (int i = 1; i<=n; i++)
		if ((s>>(i-1)) & 1) {
			dfs(i, 0, s, cnt);
			break;
		}
	if (cnt < __builtin_popcount(s)) return -1; // 不连通
	
	int res = 0; 
	for (int i = 1; i<=n; i++) 
		if ((s>>(i-1))&1) {
			deg[i] = 0;
			for (int ei = head[i],v ; ~ei; ei = nxt[ei]) {
				v = to[ei];
				if ((s>>(v-1)) & 1) deg[i]++; // 算i的度数 
			}
			if (deg[i] >= 3) res++;
		}
	return res;
}

int solve(int s) { // 
	for (int i = 1; i<=n; i++) {
		deg[i] = 0;
		vis[i] = 0;
		if ((s>>(i-1))&1) vis[i] = 1; //  
	}
	queue<int> qu;
	for (int i = 1; i<=n; i++) 
		if (!vis[i]) {
			for (int ei = head[i], v; ~ei; ei = nxt[ei]) {
				v = to[ei];
				if (!vis[v]) deg[i]++;
			}
		}
	int mx = 0;
	while (!qu.empty()) {
		int u = qu.front(); qu.pop();
		for (int ei = head[u], v; ~ei; ei = nxt[ei])
			if (deg[v=to[ei]] != -1 && deg[v]) {
				deg[v]--;
				if (deg[v] <= 1)
			}
	}
}

void init() { // 可能=0！ 
	for (int s = 0; s<(1<<n); s++) {
		int cnt = check(s), now = 0;
		if (cnt != -1) {
			now = solve(s);
			blk[__builtin_popcount(s)].push_back( { cnt, now } );
		}
	}
}

signed main() {
	freopen(".in", "r", stdin);
	freopen(".out", "w", stdout);
//	freopen("", "r", stdin);
//	freopen("myout.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> TC >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i<=n; i++) cin >> a[i] >> b[i];
		for (int i = 1, u, v; i<n; i++) {
			cin >> u >> v;
			adde(u, v); adde(v, u);
		}
		init();
		while (q--) {
			
		}
	}
	return 0;
}
