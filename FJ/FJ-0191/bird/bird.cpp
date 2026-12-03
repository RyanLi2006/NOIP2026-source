#include<bits/stdc++.h>
using namespace std;
using LL = long long;

const LL mod = 1e9+7;

LL qpow(LL x, LL p) {
	LL res = 1; x %= mod;
	while(p) {
		if(p&1) res = res*x%mod;
		x = x*x%mod, p >>= 1;
	}
	return res;
}

const int N = 5e3+5;
int c, T;
int n, a[N];
LL p, ans;
bool vis[500005];

LL mhash() {
	LL res = 0;
	for(int i = 1; i <= n; i++) (res = res*(n+1)%mod+a[i]) %= mod;
	return res;
}
LL calc() {
	LL S = 0;
	for(int i = 1; i <= n; i++) S += a[i];
	return qpow(p, S);
}

void dfs() {
	LL Hash = mhash();
	(ans += calc()) %= mod;
	vis[Hash] = true;
	// for(int i = 1; i <= n; i++) printf("%d%c", a[i], " \n"[i==n]);

	vector<int> b; b.resize(n+1);
	for(int i = 1; i <= n; i++) b[i] = a[i];
	for(int l = 1; l <= n; l++)
		for(int r = l; r <= n; r++)
			for(int x = l; x <= r; x++) {
				for(int i = l; i <= r; i++) a[i] = x;
				if(!vis[mhash()]) dfs();
				for(int i = l; i <= r; i++) a[i] = b[i];
			}
}

void solve() {
	for(int i = 0; i <= 500000; i++) vis[i] = false;
	ans = 0;
	scanf("%d%lld", &n, &p);
	for(int i = 1; i <= n; i++) scanf("%d", &a[i]);

	dfs();

	printf("%lld\n", ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	scanf("%d%d", &c, &T);
	while(T--) solve();

	return 0;
}