#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll mod = 1e9 + 7;
ll n,p;
int a[5005];
ll f[5005][5005];
mt19937 mt(chrono::steady_clock::now().time_since_epoch().count());
ll qpow(ll a,ll b) {
	ll res = 1;
	while(b) {
		if(b & 1) res = (res * a) % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return res;
}
void solve() {
	cin >> n >> p;
	for(int i = 1;i <= n;++i) cin >> a[i];
	cout << qpow(p,mt()) << "\n";
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin >> c >> t;
	while(t--) solve();
}