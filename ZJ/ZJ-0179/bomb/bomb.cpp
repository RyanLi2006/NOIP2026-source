#include<bits/stdc++.h>
using namespace std;
//bool beginmem;
//clock_t begintim;
#define N 500005
#define ll long long
#define ull unsigned long long
#define int long long
namespace ElEp {
	int n, q, a[N], b[N], deg[N], vis[N], ans, sum;
	int p[N];
	multiset<int> wl[N];
	vector<int> edge[N];
	void __init__() {
		return ;
	}
	void try_pop(int sum) {
//		cout << sum << '\n'; 
		int ctt = 0;
		for(int i = 1; i <= n; ++i) {
//			cout << vis[i] << ' ' << p[i] << '\n'; 
			if(!vis[i] && !p[i]) ++ctt;
		}
		if(!ctt) {
//			cout << "ban : ";
//			for(int i = 1; i <= n; ++i) {
//				if(vis[i]) cout << i << ' ';
//			}cout << '\n';
//			cout << "pop : ";
//			for(int i = 1; i <= n; ++i) {
//				if(p[i]) cout << i << ' ';
//			}cout << '\n';
			ans = min(ans, sum);
			return ;
		}
		for(int i = 1; i <= n; ++i) {
			if(vis[i] || p[i]) continue;
			if(deg[i] <= 1) {
				p[i] = 1;
				int cur = min(a[i], b[i]);
				if(wl[i].size() >= 2) cur = min(b[i], a[i] + (*prev(wl[i].end())) + (*prev(prev(wl[i].end()))));
				else if(wl[i].size() == 1) cur = min(b[i], a[i] + (*prev(wl[i].end())));
				for(int v : edge[i]) {
					wl[v].insert(cur);
					--deg[v];
				}
				try_pop(max(sum, cur));
				for(int v : edge[i]) {
					wl[v].erase(wl[v].find(cur));
					++deg[v];
				}
				p[i] = 0;
			}
		}
		return ;
	}
	void dfs(int cur, int x, int y) {
		if(!vis[cur]) for(int i : edge[cur]) --deg[i];
		++vis[cur];
//		cout << cur << ' ' << vis[cur] << '\n'; 
		for(int i = 1; i <= n; ++i) wl[i].clear();
		try_pop(0);
		if(x) for(int i : edge[cur]) dfs(i, x - 1, y);
		if(y) for(int i = 1; i <= n; ++i) if(vis[i]) dfs(i, x, y - 1);
		--vis[cur];
		if(!vis[cur]) for(int i : edge[cur]) ++deg[i];
	}
	void work() {
		cin >> n >> q;
		for(int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
		for(int i = 1, u, v; i < n; ++i) {
			cin >> u >> v;
			++deg[u], ++deg[v];
			edge[u].emplace_back(v);
			edge[v].emplace_back(u);
		}
		while(q--) {
			int w, r;
			cin >> w >> r;
			ans = 1e18;
			for(int i = 1; i <= n; ++i) dfs(i, w, r);
			cout << ans << ' ';
		}
		cout << '\n';
		for(int i = 1; i <= n; ++i) {
			edge[i].clear();
			vis[i] = 0;
			deg[i] = 0;
			p[i] = 0;
		}
		return ;
	}
}
//bool endmem;
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cout << fixed << setprecision(5);
	cerr << fixed << setprecision(5);
	signed c = 0, T = 1;
	cin >> c >> T;
//	begintim = clock();
	ElEp::__init__();
	while(T--) ElEp::work();
//	cerr << "Time used: " << (clock() - begintim) << " ms.\n";
//	cerr << "Memory used: " << abs(&endmem - &beginmem) / 1048576. << " MB.\n";
}
/*
author: Ethereal_loss & Eternal_poem
created: 2026/11/28 10:51:00
expectation:
finished:

*/

