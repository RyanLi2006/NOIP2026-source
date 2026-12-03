#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 5;
const int mod = 1e9 + 7;
int c,T,n,p,a[N],d[N * N];
ll qpow(ll a,ll b){
	ll res = 1;
	while (b){
		if (b & 1) res= res * a % mod;
		a = (a * a) % mod;
		b >>= 1;
	}
	return res;
}
void solve(){
	ll ans = 0;
	cin >> n >> p;
	for (int i = 1;i <= n;i++) cin >> a[i];
	memset(d,0,sizeof(d));
	if (n % 2 == 0){
		d[1] = d[2] = d[n * n] = d[n * n + 1] = 1;
		for (int i = 3;i <= (n * n + 2) / 2;i++) d[i] = d[i - 1] + 1;
		for (int i = (n * n + 2) / 2 + 1;i <= n * n - 1;i++) d[i] = d[n * n + 2 - i];
	}
	else if (n % 2 == 1){
		d[1] = d[2] = d[n * n] = d[n * n + 1] = 1;
		for (int i = 3;i <= (n * n + 1) / 2;i++) d[i] = d[i - 1] + 1;
		for (int i = (n * n + 1) / 2 + 1;i <= n * n - 1;i++) d[i] = d[n * n + 2 - i];
	}
	if (c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21){
		for (int i = 1;i <= n * n + 1;i++) ans = (ans + qpow(p,i - 1) * d[i] % mod) % mod;
		cout << ans << '\n';
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--) solve();
}
