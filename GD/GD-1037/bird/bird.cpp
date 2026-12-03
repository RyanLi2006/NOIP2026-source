#include <bits/stdc++.h>
using namespace std;

const int MXN = 5001;
const int MOD = 1e9 + 7;

int c, t, n, p, a[MXN];
long long pw[MXN * MXN], ns;
map< vector< int >, bool > vis;

int read(){
	int x = 0;
	char c = getchar();
	for(;c < '0' || c > '9';) c = getchar();
	for(;c >= '0' && c <= '9';c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return x;
}

void dfs(vector< int > x){
	if(vis[x]) return;
	int l, r, i, j;
	long long res = 1;
	for(i = 0;i < n;++i) (res *= pw[x[i]]) %= MOD;
	(ns += res) %= MOD;
	vis[x] = 1;
	for(i = 0;i < n;++i)
		for(l = 0;l <= i;++l)
			for(r = i;r < n;++r){
				vector< int > y = x;
				for(j = l;j <= r;++j) y[j] = i + 1;
				dfs(y);
			}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int i, j, x;
	for(c = read(), t = read();t;--t){
		n = read();
		p = read();
		for(i = 1;i <= n;++i) a[i] = read();
		pw[0] = 1;
		for(i = 1;i <= n * n;++i) pw[i] = pw[i - 1] * p % MOD;
		ns = 0;
		vector< int > st;
		for(i = 1;i <= n;++i) st.push_back(a[i]);
		vis.clear();
		dfs(st);
		printf("%lld\n", ns);
	}
	return 0;
}
