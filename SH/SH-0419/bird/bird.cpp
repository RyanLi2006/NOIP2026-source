#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 5,mod = 1e9 + 7;
ll c,t,n,p,a[N];
ll f[2][85][6405],s[2][85][6405];
ll mi(ll x,ll y) {
	ll res = 1;
	while(y > 0) {
		if(y & 1) res = res * x % mod;
		x = x * x % mod; y /= 2;
	}
	return res;
}
void solve1() {
	f[0][0][0] = 1;
	for(ll i = 0;i <= n;i++) s[0][i][0] = 1;
	for(ll i = 1;i <= n;i++) {
		for(ll j = 0;j <= n;j++) {
			for(ll k = 0;k <= n * n;k++) f[i & 1][j][k] = s[i & 1][j][k] = 0;
		}
		for(ll j = 0;j <= n;j++) {
			if(!j && a[i]) continue;
			for(ll k = j;k <= n * i;k++) {
				if(j < i) f[i & 1][j][k] = s[(i & 1) ^ 1][i - 1][k - j] + (!j && k - j > 0 ? f[(i & 1) ^ 1][0][k - j] : 0);
				else f[i & 1][j][k] = s[(i & 1) ^ 1][n][k - j];	
//				cout<<i<<" "<<j<<" "<<k<<" "<<k - j<<" "<<f[(i & 1)][j][k]<<" "<<s[(i & 1) ^ 1][1][1]<<'\n';	
			}
		}
		for(ll k = 0;k <= n * i;k++) {
			for(ll j = 1;j <= n;j++) {
				if(!j && a[i]) continue;
				s[i & 1][j][k] = (s[i & 1][j - 1][k] + f[i & 1][j][k]) % mod;
//				cout<<"2::"<<i<<" "<<j<<" "<<k<<" "<<s[i & 1][j][k]<<'\n';
			}
			s[i & 1][n][k] += f[i & 1][0][k];
		}
	}
	ll ans = 0;
	for(ll i = 0;i <= n * n;i++) {
//		cout<<s[n & 1][n][i]<<'\n';
		ans = (ans + mi(p,i) * s[n & 1][n][i] % mod) % mod;
	}
	cout<<ans<<'\n';
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>n>>p;
		for(ll i = 1;i <= n;i++) cin>>a[i];
//		cout<<n<<'\n';
		if(n <= 80) solve1();
	}
	return 0;
}
