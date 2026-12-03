#include <bits/stdc++.h>
#define _rep(i,a,b) for(int i = a; i <= b; ++i)
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
int in(void) { int x; scanf("%d", &x); return x; }
using namespace std;
using ll = long long; using pii = pair<int,int>;
ll inl(void) { ll x; scanf("%lld", &x); return x; }
const int p = 1000000007, kN = 105;
int pw[kN], n, v, a[kN];
set<vector<int>> res;
void dfs(vector<int> a) {
	if(res.count(a)) return; res.insert(a);
	_rep(l,0,n - 1) _rep(r,l,n - 1) _rep(x,l,r) {
		auto b = a;
		_rep(_,l,r) b[_] = x + 1;
		dfs(b);
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	in(); int t = in();
	while(t--) {
		n = in(), v = in();
		pw[0] = 1; _rep(i,1,n) pw[i] = 1ll * pw[i - 1] * v % p;
		vector<int> a(n);
		for(auto &u : a) u = in();
		res.clear();
		dfs(a);
		int ans = 0;
		for(auto &u : res) {
			int mul = 1;
			for(auto &v : u) mul = 1ll * mul * pw[v] % p;
			ans = (ans + mul) % p;
		}
		printf("%d\n", ans);
	}
	return 0;
}