#include <bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x;
	cin >> x;
	return x;
}
const int N = 200005;
int n, q, a[N], b[N], c[N];
struct EDGE{
	int u, v;
}e[N];
struct SON{
	int ver, nxt;
}o[N << 1];
int tot, head[N];
inline void add_edge(int u, int v){
	o[++tot] = SON{v, head[u]};
	head[u] = tot;
}
bool exist[N], vis[N];
set<int> s;
int res[N];
int dfs(int u, int father){
	int mxf = 0, mxg = 0, res = 0;
	for(int i = head[u]; i; i = o[i].nxt){
		int v = o[i].ver;
		if(!exist[v] && v != father){
			res = max(res, dfs(v, u));
			if(c[v] >= mxf) mxg = mxf, mxf = c[v];
			else if(c[v] > mxg) mxg = c[v];
		}
	}
	c[u] = min(a[u] + mxf + mxg, b[u]), res = max(res, c[u]);
	return res;
}
int get_ans(int u, int father){
	vis[u] = true;
	int ans = 0;
	for(int i = head[u]; i; i = o[i].nxt){
		int v = o[i].ver;
		if(v != father){
			ans = max(ans, res[i / 2]);
			if(!exist[v]) ans = max(ans, get_ans(v, u));
		}
	}
	return ans;
}
inline int work(){
	for(int i = 1; i < n; i++){
		int u = e[i].u, v = e[i].v; res[i] = 0;
		if(!exist[u]) res[i] = max(res[i], dfs(u, v));
		if(!exist[v]) res[i] = max(res[i], dfs(v, u));
	}
	for(int u = 1; u <= n; u++) vis[u] = false;
	int res = 0;
	for(int u = 1; u <= n; u++) if(!exist[u] && !vis[u]) res = max(res, get_ans(u, 0));
	return res;
}
int ans;
void dfs(int u, int move, int jump){
	bool flag = exist[u];
	exist[u] = true, s.insert(u);
	if((!move && !jump) || (int)s.size() == n){
		ans = min(ans, work());
		if(!flag) exist[u] = false, s.erase(u);
		return ;
	}
	if(move) for(int i = head[u]; i; i = o[i].nxt){
		int v = o[i].ver;
		dfs(v, move - 1, jump);
	}
	if(jump) for(auto v : s) if(v ^ u){
		dfs(v, move, jump - 1);
	}
	if(!flag) exist[u] = false, s.erase(u);
}
inline void solve(){
	n = read(), q = read(), tot = 1;
	for(int i = 1; i <= n; i++) a[i] = read(), b[i] = read(), head[i] = 0;
	for(int i = 1; i < n; i++){
		int u = e[i].u = read(), v = e[i].v = read();
		add_edge(u, v), add_edge(v, u);
	}
	for(; q; q--){
		int move = min(read(), n * n), jump = min(read(), n);
		ans = LLONG_MAX;
		for(int u = 1; u <= n; u++) dfs(u, move, jump);
		cout << ans << ' ';
	}
	cout << '\n';
}
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for(int test = read(), T = read(); T; T--) solve();
	return 0;
}
