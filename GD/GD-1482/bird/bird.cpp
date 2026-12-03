#include <bits/stdc++.h>
#define ll long long
#define rep(i, j, k) for(int i=j; i<=k; i++)
using namespace std;
const int N = 5005, mod = 1e9+7;
int c, T, n, p, a[N], pre[N];
ll f[N];
ll qpow(ll a, ll b) {
	ll ret = 1;
	for(; b; b>>=1) {
		if(b&1) ret = ret*a%mod;
		a = a*a%mod;
	} return ret;
} void solve() {
	cin >> n >> p, pre[0] = 0;
	rep(i, 1, n) cin >> a[i], f[i] = 0,
		pre[i] = pre[i-1]+a[i];
	rep(i, 1, n) rep(j, 0, i-1) {
		f[i] = (f[i]+qpow(p, pre[i]-pre[j]));
		rep(k, j+1, i) f[i] = (f[i]+qpow(p, k*(i-j)));
	} cout << f[n] << '\n';
} int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
