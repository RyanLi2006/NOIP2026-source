#include<bits/stdc++.h>
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define Rep(i,j,k) for(int i=j;i>=k;--i)
#define pb push_back
using namespace std;
using ll = long long;
using vi = vector<ll>;
const ll INFLL = 1e18;
const int N = 5005;
const int mod = 1e9+7;
int c, ct, n, a[N], b[N], d[N], f[N]; ll res, p; map<ll,int> mp;
int qpow(int x,int y){
	int res = 1;
	while(y){
		if(y & 1) res = 1ll * res * x % mod;
		x = 1ll * x * x % mod;
		y >>= 1;
	}
	return res;
}
void calc(int u){
	if(u == n + 1){
		ll S = 0, val = 1, hsh = 0;
		rep(i,1,n) S += b[i], hsh = hsh * 10 + b[i];
		if(mp[hsh]) return;
		mp[hsh] = 1; val = val * qpow(p, S) % mod; res = (res + val) % mod;
		return;
	}
	int x = f[u]; calc(u + 1);
	rep(l,1,x){
		rep(r,x,n){
			vi G;
			rep(k,l,r) G.pb(b[k]); 
			rep(k,l,r) b[k] = x;
			calc(u + 1);
			rep(k,l,r) b[k] = G[k - l];
		}
	}
	return;
}
void solve(){
	cin >> n >> p; mp.clear(); ct = 0;
	rep(i,1,n){
		cin >> a[i]; f[i] = i;
	}
	res = 0;
	do{
		rep(i,1,n) b[i] = a[i];
		calc(1);
	}while(next_permutation(f+1,f+1+n));
	cout << res << "\n";
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T = 1; cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
} 
