#include<bits/stdc++.h>
#include<ctime>
using namespace std;

#define ll long long
const ll MOD = 1e9 + 7;
const ll N = 5005;
const ll B = 133;
const ll P = 998244353;
ll n, p;
ll a[N];
map<ll, bool> mp;

inline ll qpow(ll a, ll b){
	ll res = 1;
	while(b){
		if(b & 1) res = (res * a) % MOD;
		a = (a * a) % MOD;
		b >>= 1;
	}
	return res;
}

ll b[N];
ll ans = 0;

inline int rng(int l, int r){
	return rand() % (r - l + 1) + l;
}

inline void solve(){
	srand(time(0));
//	for(int x = 1;x <= 100;x ++){
//		cout << rng(1, 1);
//	}
	cin >> n >> p;
	for(ll i = 1;i <= n;i ++){
		cin >> a[i];
	}
	mp.clear();
	for(int i = 1;i <= 1000;i ++){
		if(i != 1){
			for(int j = 1;j <= n;j ++){
				b[j] = a[j];
			}
			for(int j = 1;j <= 1000;j ++){
				int x = rng(1, n);
				int l = (1, x);
				int r = (x, n);
//				cout << "[l, r] : " << l << ' ' << r << '\n';
				for(int k = l;k <= r;k ++){
					b[k] = x;
				}
			}	
		}
		ll S = 0;
		ll hs = 0;
		for(ll j = 1;j <= n;j ++){
			hs = (hs * B % P + b[j]) % P; 
		}
//		cout << "[hs] : " << hs << '\n';
		if(mp.count(hs)) continue;
		mp[hs] = 1;
		for(int j = 1;j <= n;j ++){
			S += b[j];
//			cout << b[j] << ' ';
		}
//		cout << '\n';
		ans = (ans + qpow(p, S)) % MOD;
	}
	cout << ans << '\n';
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0) -> ios::sync_with_stdio(0);
	ll c, t; cin >> c >> t;
	while(t --) solve();
	return 0; 
}
