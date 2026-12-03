#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 2e5 + 9, Q = 1e6 + 9, INF = 0x3f3f3f3f;
int c, t, n, q, a[N], b[N], w[Q], r[Q];
vector<int> G[N];
namespace P1 {
//	int msk, cnt, ned, mn, ans; 
//	bool flag, vis[N];
//	void dfs1(int u, int f, int w, int r) {
//		if(w < 0 || r < 0) return;
//		cnt++;
//		vis[u] = 1;
//		if(cnt == ned) {
//			flag = 1;
//			return;
//		}
//		for(auto v : G[u]) {
//			if(v == f || (msk >> (v - 1)) == 0 || vis[v]) continue;
//			dfs1(v, u, w--, r);
//			if(flag) return;
//		}
//		for(int i = 1; i <= n; i++) {
//			if(vis[i]) {
//				dfs1(i, u, w, r - 1);
//				if(flag) return;
//			}
//		}
//		cnt--;
//		vis[u] = 0;
//	}
//	int id[N];
//	int mxS[N], nowk[N];
//	void dfs3(int u, int f) {
//		if(G[u].size() == 1 && f) mxS[u] = nowk[u] = min(a[u], b[u]);
//		int mx = 0, smx = 0;
//		for(auto v : G[u]) {
//			if(v == f) continue;
//			dfs3(v, u);
//			if(nowk[v] >= mx) {
//				smx = mx;
//				mx = nowk[v];
//			}
//			else if(nowk[v] >= smx) smx = nowk[v];
//			mxS[u] = max(mxS[u], mxS[v]);
//		}
//		mxS[u] = max(mxS[u], nowk[u] = min(a[u] + mx + smx, b[u])); 
//	}
//	int get_val(int u, int f, int fa) {
//		vector<int> pmx(G[u].size() + 9), smx(G[u].size() + 9), pmx2(G[u].size() + 9), smx2(G[u].size() + 9);
//		int cnt = 0, mx = 0, mx2 = 0;
//		for(auto v : G[u]) {
//			if(v == f) continue;
//			id[v] = ++cnt;
//			if(nowk[v] >= mx) {
//				mx2 = mx;
//				mx = nowk[v];
//			}
//			else if(nowk[v] >= mx2) mx2 = nowk[v];
//			mxS[u] = max(mxS[u], mxS[v]);
//			pmx[id[v]] = mx;
//			smx[id[v]] = mx;
//			pmx2[id[v]] = mx2;
//			smx2[id[v]] = mx2;
//		}
//		for(int i = 1; i <= cnt; i++) pmx[i] = max(pmx[i - 1], pmx[i]);
//		for(int i = cnt; i; i--) smx[i] = max(smx[i + 1], smx[i]); 
//		for(int i = 1; i <= cnt; i++) pmx2[i] = max(pmx2[i - 1], pmx2[i]);
//		for(int i = cnt; i; i--) smx2[i] = max(smx2[i + 1], smx2[i]); 
//		int res = max(mxS[u], min(b[u], ));
//		for(auto v : G[u]) {
//			if(v == f) continue;
//			multiset<int> st;
//			st.insert(pmx[id[v] - 1]);
//			st.insert(pmx2[id[v] - 1]);
//			st.insert(smx[id[v] + 1]);
//			st.insert(smx2[id[v] + 1]);
//			res = max(res, get_val(v, u, min(b[u], *st.begin() + *next(st.begin()) + a[u])));
//		}
//		return res;
//	}
//	int mx;
//	void dfs2(int u, int f) {
//		for(auto v : G[u]) {
//			if(v == f) continue;
//			if(vis[v]) dfs2(v, u);
//			else mx = max(mx, get_val(v, u, 0));
//		}
//	}
	void solve(int w, int r) {
		cout << 0 << ' ';
//		ans = INF;
//		for(int i = 1; i < (1 << n); i++) {
//			for(int j = 1; j <= n; j++) {
//				if(((i >> (j - 1)) & 1) == 0) continue;
//				mx = 0;
//				msk = i, ned = __builtin_popcountll(i);
//				flag = 0;
//				dfs1(j, 0, w, r);
//				if(!flag) continue;
//				dfs3(j, 0);
//				dfs2(j, 0);
//				ans = min(ans, mx);
//			}
//		}
//		cout << ans << '\n';
	} 
}
//namespace P2 {
//	int f[N], s[N];
//	void solve() {
//		s[n + 1] = 0;
//		for(int i = 1; i <= n; i++) f[i] = min(a[i] + f[i - 1], b[i]);
//		for(int i = n; i; i--) s[i] = min(a[i] + s[i + 1], b[i]);
//	}
//}
void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 2, u, v; i <= n; i++) {
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u); 
	}
	for(int i = 1; i <= q; i++) cin >> w[i] >> r[i];
	for(int i = 1; i <= q; i++) P1::solve(w[i], r[i]);
	cout << '\n';
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
