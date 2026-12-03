#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 100 , mod = 1e9 + 7 , inf = 1e18;
const double eps = 1e-6;
inline int read() {
	int x = 0 , f = 1;
	char ch = getchar();
	while(ch > '9' || ch < '0') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9') {
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}
inline void write(int x) {
	if(x < 0) x = -x , putchar('-');
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void writek(int x) {
	write(x);
	putchar(' ');
}
inline void writeh(int x) {
	write(x);
	putchar('\n');
}
int maxx[20][2] , ans , u[20] , v[20] , a[20] , b[20] , n , du[20] , val[20] , Q;
vector<int> t[maxn];
queue<int> q;
inline void check(vector<bool> vis) {
	int cnt = 0;
	for(int i = 1; i <= n; ++i) cnt += vis[i];
	for(int i = 1; i <= n; ++i) du[i] = 0 , maxx[i][0] = maxx[i][1] = 0;
	for(int i = 1; i < n; ++i) if(!vis[u[i]] && !vis[v[i]]) du[u[i]]++ , du[v[i]]++;
	for(int i = 1; i <= n; ++i) {
		val[i] = min(a[i] , b[i]);
		if(du[i] == 1) {
			q.push(i);
		}
	}
	while(!q.empty()) {
		int u = q.front();
		q.pop();
		for(auto v:t[u]) {
			if(vis[v]) continue;
			if(maxx[v][0] < val[u]) maxx[v][1] = maxx[v][0] , maxx[v][0] = val[u];
			else maxx[v][1] = max(maxx[v][1] , val[u]);
			if(--du[v] == 1) {
				val[v] = min(a[v] + maxx[v][0] + maxx[v][1] , b[v]);
				q.push(v);
			}
		}
	}
	int maxxx = 0;
	for(int i = 1; i <= n; ++i) if(!vis[i]) maxxx = max(maxxx , val[i]);
	ans = min(ans , maxxx);
}
inline void dfs(int x , vector<bool> vis , int r , int w) {
	if(!r && !w) {
		check(vis);
		return ;
	}
	if(w) {
		for(auto v:t[x]) {
			int last = vis[v];
			vis[v] = 1;
			dfs(v , vis , r , w - 1);
			vis[v] = last;
		}
	}
	if(r) {
		for(int i = 1; i <= n; ++i) {
			if(vis[i]) {
				dfs(i , vis , r - 1 , w);
			}
		}
	}
}
inline void work() {
	n = read() , Q = read();
	for(int i = 1; i <= n; ++i) t[i].clear();
	for(int i = 1; i <= n; ++i) a[i] = read() , b[i] = read();
	for(int i = 1; i < n; ++i) {
		u[i] = read() , v[i] = read();
		t[u[i]].push_back(v[i]);
		t[v[i]].push_back(u[i]);
	}
	vector<bool> vis(n + 2 , 0);
	while(Q--) {
		int w = read() , r = read();
		ans = inf;
		for(int i = 1; i <= n; ++i) {
			vis[i] = 1;
			dfs(i , vis , r , w);
			vis[i] = 0;
			if(!ans) break;
		}
		writek(ans);
	}
	putchar('\n');
}
signed main () {
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	int c = read() , T = read();
	while(T--) work();
	return 0;
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 2

*/