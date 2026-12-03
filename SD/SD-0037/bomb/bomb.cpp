#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e6 + 5;

int c, T, n, q, a[N], b[N], d[N], fa[N], son[N], top[N], D[N];

vector <int> g[N], G[N];

int now[N];

int p[N];
int find (int x) {
	return x == p[x] ? x : p[x] = find(p[x]);
}

map <pair <int, int>, int> len;

void dfs (int u, int f) {
	fa[u] = f;
	for (int v : G[u]) {
		if (v == f) continue;
		d[v] = d[u] + len[{u, v}];
		dfs(v, u);
	}
	return;
}

void DFS1 (int u, int f) {
	fa[u] = f;
	son[u] = 0;
	d[u] = 0;
	if (G[u].size() == 1 && f) {
		d[u] = 0;
		return;
	}
	for (int v : G[u]) {
		if (v == f) continue;
		DFS1(v, u);
		if (d[v] >= d[son[u]]) son[u] = v;
		d[u] = max(d[u], d[v] + 1);
	}
	return;
}

vector <int> v;

void DFS2 (int u, int f) {
	top[u] = f;
	if (top[u] == u) {
		v.push_back(d[u] + bool(fa[u]));//cout << "KK" << u << ' ' << f << endl;
	}
	if (son[u]) DFS2(son[u], f);
	for (int v : G[u]) {
		if (v == fa[u] || v == son[u]) continue;
		DFS2(v, v);//cout << "K" << v << endl;
	}
	return;
}

bool check (int s, int w, int r) {
	for (int i = 1; i <= n; ++ i ) p[i] = i;
	int cnt = 0;
	for (int i = 1; i <= n; ++ i )
	    for (int j : g[i]) {
	    	if ((s >> (i - 1) & 1) && (s >> (j - 1) & 1) && find(i) != find(j)) {
	    		++ cnt; 
	    		p[find(i)] = find(j);
			}
		}
	    
	if (cnt + 1 != __builtin_popcountll(s)) return false;
	for (int i = 1; i <= n; ++ i ) G[i].clear();
	len.clear(); 
	for (int i = 1; i <= n; ++ i )
	    for (int j : g[i]) {
	    	if ((s >> (i - 1) & 1) && (s >> (j - 1) & 1)) {
	    		++ cnt; 
	    		p[find(i)] = find(j);
	    		G[i].push_back(j);
	    		len[{i, j}] = len[{j, i}] = 1;
			}
		}
	
	int sum = (__builtin_popcountll(s) - 1) * 2;
	if (sum <= w) return true;
	++ r;
	int mx = 0;
	for (int i = 1; i <= n; ++ i ) {
		if (s >> (i - 1) & 1) {
			d[i] = 0;
			dfs(i, 0);
			for (int j = 1; j <= n; ++ j )
			    if (s >> (j - 1) & 1)
			        mx = max(mx, d[j]);
			    
		}
	}
//	sum -= mx;
    
	if (sum <= w) return true;
	bool is = false;
	int rt = 0;
	for (int i = 1; i <= n; ++ i ) {
		if (s >> (i - 1) & 1) {
			d[i] = 0;
			dfs(i, 0);
			for (int j = 1; j <= n; ++ j )
			    if (s >> (j - 1) & 1) {
			    	if (d[j] == mx) {
			    		is = true;
			    		rt = i;
			    		break;
					}
				}
			
			if (is) break;
		}
	}
    DFS1(rt, 0);
    v.clear();//cout << "K" << s << endl;
    DFS2(rt, rt);
    sort(v.begin(), v.end());
    reverse(v.begin(), v.end());//cout << s << ' ' << mx << ' ' << sum << ' ' << w << ' ' << v[0] << ' ' << rt << endl;
 //  for (int i : v) cout << i << ' ';cout << endl;
    for (int i = 0; i < min((int)v.size(), r); ++ i ) sum -= v[i];
	return sum <= w; 
}

bool ok[N];

signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	cin >> c >> T;
	while (T -- ) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++ i ) cin >> a[i] >> b[i];
		for (int i = 1; i <= n; ++ i ) g[i].clear();
		for (int i = 1, u, v; i < n; ++ i ) {
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while (q -- ) {
			int w, r;
			cin >> w >> r;
			int res = 1e18;
			for (int i = 1; i < (1 << n); ++ i ) {
				if (check(i, w, r)) {//cout << i << endl;
					for (int j = 1; j <= n; ++ j ) now[j] = (i >> (j - 1) & 1) ? 0 : a[j], ok[j] = i >> (j - 1) & 1;
//					for (int j = 1; j <= n; ++ j ) {
//						if (ok[j]) continue;
//						vector <int> v;
//						for (int k : g[j]) {
//							if (ok[k]) {
//								v.push_back(now[k]);cout << "K" << j << ' ' << k << ' ' << now[k] << endl;
//							}
//						}
//						sort(v.begin(), v.end());
//						reverse(v.begin(), v.end());
//						v.push_back(0);
//						v.push_back(0);
//						now[j] = min(b[j], a[j] + v[0] + v[1]);
//						ok[j] = true;
//					}
                    while (true) {
                    	bool is = true;
                    	for (int i = 1; i <= n; ++ i ) is &= ok[i];
                    	if (is) break;
                    	int u = 0;
                    	for (int i = 1; i <= n; ++ i ) {
                    		if (!ok[i]) {
                    			int cnt = 0;
                    			for (int j : g[i]) {
                    				cnt += !ok[j];
								}
								if (cnt <= 1) {
									u = i;
									break;
								} 
							}
						}
						vector <int> v;
						for (int j : g[u]) {
							if (ok[j]) {
								v.push_back(now[j]);
							}
						}
						v.push_back(0);
						v.push_back(0);
						sort(v.begin(), v.end());
						reverse(v.begin(), v.end());
						now[u] = min(b[u], a[u] + v[0] + v[1]);
						ok[u] = true;
					}
					int sum = 0;
					for (int j = 1; j <= n; ++ j ) sum = max(sum, now[j]);//, cout << now[j] << ' ';cout << endl;
					res = min(res, sum);//cout << i << ' ' << sum << endl;
				}
			}
			cout << res << ' ';
		}
		cout << '\n';
	}
	 
	return 0;
}
