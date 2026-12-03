#include<bits/stdc++.h>
using namespace std;
template<typename T> inline void read(T &x){
	T s = 0; int st = 1; char c = getchar();
	while(c < '0' || c > '9') (c == '-') && (st = -1), c = getchar();
	while(c >= '0' && c <= '9') s = (s << 3) + (s << 1) + (c ^ 48), c = getchar();
	x = s * st;
}
template<typename T, typename... Args> inline void read(T &x, Args &...args){
	read(x), read(args...);
}
template<typename T> inline void write(T x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10);
	putchar(x % 10 + 48);
}
#define LL long long
#define ull unsigned long long
#define PII pair<int, int>
const int N = 2e5 + 5;
int n, dfncnt;
LL a[N], b[N], deg[N], dfn[N], id[N], mn[20][N], dep[N];
LL d[N], mx1[N], mx2[N];
vector<int> e[N];
bool vis[N], st[N];
void dfs(int u, int fa){
	dfn[u] = ++dfncnt;
	mn[0][dfn[u]] = fa;
	dep[u] = dep[fa] + 1;
	for(int v : e[u]) if(v != fa){
		dfs(v, u);
	}
}
inline int MN(int x, int y){
	return dfn[x] < dfn[y] ? x : y;
}
inline int getlca(int x, int y){
	if(x == y) return x;
	if(dfn[x] > dfn[y]) swap(x, y);
	int l = dfn[x] + 1, r = dfn[y], len = __lg(r - l + 1);
	return MN(mn[len][l], mn[len][r - (1 << len) + 1]);
}
inline int getdis(int x, int y){
	return dep[x] + dep[y] - 2 * dep[getlca(x, y)];
}
inline bool check(LL mid, int lim1, int lim2){
	for(int i = 1; i <= n; ++i){
		deg[i] = e[i].size();
		vis[i] = 0;
		mx1[i] = mx2[i] = 0;
		st[i] = 0;
		id[i] = i;
	}
	queue<int> q;
	for(int i = 1; i <= n; ++i){
		if(deg[i] == 1){
			vis[i] = 1;
		}
	}
	while(!q.empty()){
		int u = q.front();
		q.pop();
		d[u] = min(b[u], a[u] + mx1[u] + mx2[u]);
		if(d[u] > mid){
			st[u] = 1;
			d[u] = 0;
		}
		for(int v : e[u]) if(!vis[v]){
			if(mx1[v] < d[u]){
				mx2[v] = mx1[v];
				mx1[v] = d[u];
			}
			else mx2[v] = max(mx2[v], d[u]);
			if(--deg[v] == 1){
				q.push(v);
				vis[v] = 1;
			}
		}
	}
	dfncnt = 0;
	dfs(1, 0);
	for(int i = 1; i < 20; ++i){
		for(int j = 1; j + (1 << i) - 1 <= n; ++j){
			mn[i][j] = MN(mn[i - 1][j], mn[i - 1][j + (1 << i - 1)]);
		}
	}
	sort(id + 1, id + 1 + n, [&](int i, int j){
		return dfn[i] < dfn[j];
	});
	LL cnt = 0;
	vector<int> vec;
	for(int i = 2; i <= n; ++i){
		int lca = getlca(id[i], id[i - 1]);
		cnt += getdis(id[i], id[i - 1]);
		vec.emplace_back(getdis(id[i], lca));
	}
	sort(vec.begin(), vec.end(), [&](int i, int j){
		return i > j;
	});
	for(int i = 0; i < min((int)vec.size() - 1, lim2); ++i){
		cnt -= vec[i];
	}
	return cnt <= lim1;
}
inline void run(){
	int q;
	read(n, q);
	LL sum = 1e9;
	for(int i = 1; i <= n; ++i){
		read(a[i], b[i]);
		a[i] = min(a[i], b[i]);
		vector<int>().swap(e[i]);
		sum = min(sum, b[i]);
	}
	for(int i = 1; i < n; ++i){
		int u, v;
		read(u, v);
		e[u].emplace_back(v);
		e[v].emplace_back(u);
	}
	while(q--){
		int x, y;
		read(x, y);
		LL l = 0, r = sum, mid, ans = sum;
		while(l <= r){
			mid = l + r >> 1;
			if(check(mid, x, y)) ans = mid, r = mid - 1;
			else l = mid + 1;
		}
		write(ans), putchar(" \n"[q == 0]);
	}
}
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
//	freopen("bomb1.in", "r", stdin);
	int c, T;
	read(c, T);
	while(T--) run();
	return 0;
}
