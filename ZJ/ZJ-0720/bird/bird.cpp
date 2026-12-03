#include <bits/stdc++.h>
#define LL long long
#define uLL unsigned long long
using namespace std;

const int N = 5010, mod = 1e9 + 7, bs = 131;
int cid, T, n, p, a[N], b[N];
LL ans, sum;

LL ksm(LL x, LL y) {
	LL res = 1;
	while(y) {
		if(y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

void chk() {
	sum = 0;
	for(int i = 1, j;i <= n;){
		int c = a[i];
		j = i + 1;
		bool ok = (b[i] == c);
		while(j < n && a[j] == c) ok &= (a[j] == b[j]), j++;
		if((i <= c && c < j) || ok) i = j;
		else return;
	}
	for(int i = 1;i <= n;++ i) sum += a[i];
//	cout << "T: " << T << "\n";
//	for(int i = 1;i <= n;++ i) cout << a[i] << ' ';
//	cout << '\n';
	//cout << sum << "\n";
	ans = (ans + ksm(p, sum)) % mod;
}

void dfs(int t) {
	if(t > n) {
		chk();
		return;
	}
	dfs(t + 1);
	for(int i = 1;i <= n;++ i){
		if(i == b[t]) continue;
		a[t] = i;
		dfs(t + 1);
	}
}

void solve() {
	cin >> n >> p;
	for(int i = 1;i <= n;++ i) cin >> a[i], b[i] = a[i];
	ans = 0;
//	if(n <= 6) {
		dfs(1);
		cout << ans << "\n";
//	}
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	while(T--) solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
