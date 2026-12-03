#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
typedef long long LL;
const LL MOD = 1e9 + 7;

LL qpow(LL a, LL e){
	if(a == 0) return 0;
	if(a == 1) return 1;
	LL ret = 1;
	while(e > 0){
		if(e & 1) ret = (ret * a) % MOD;
		a = (a * a) % MOD;
		e >>= 1;
	}
	return ret;
}

void solve1(){
	LL n, p, ans = 0;
	cin >> n >> p;
	vector<LL> a(n+2), pre(n+2), suf(n+2);
	for(LL i = 1; i <= n; i++){
		cin >> a[i];
		pre[i] = pre[i-1] + a[i];
	}
	for(LL i = 1; i <= n; i++){
		suf[i] = suf[i+1] + a[i];
	}
	
	ans = qpow(p, pre[n]);
	for(LL l = 1; l <= n; l++){
		for(LL r = l; r <= n; r++){
			LL len = r - l + 1;
			for(LL i = l; i <= r; i++){
				ans = (ans + qpow(p, (i*len%MOD + pre[l-1] + suf[r+1])%MOD)) % MOD;
			}
		}
	}
	cout << ans << '\n';
}

void solve2(){
	LL n, p, ans = 0;
	cin >> n >> p;
	vector<LL> a(n+2), pre(n+2), suf(n+2);
	for(LL i = 1; i <= n; i++){
		cin >> a[i];
		pre[i] = pre[i-1] + a[i];
	}
	for(LL i = 1; i <= n; i++){
		suf[i] = suf[i+1] + a[i];
	}
	
	map<vector<LL>, LL> mp;
	mp[a] = pre[n];
	for(LL l = 1; l <= n; l++){
		for(LL r = l; r <= n; r++){
			LL len = r - l + 1;
			for(LL i = l; i <= r; i++){
				vector<LL> b = a;
				for(LL j = l; j <= r; j++){
					b[j] = i;
				}
				mp[b] = (i*len%MOD + pre[l-1] + suf[r+1])%MOD;
			}
		}
	}
	for(auto& e : mp){
		ans = (ans + qpow(p, e.se)) % MOD;
	}
	cout << ans << '\n';
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t--){
		solve2();
	}
	
	return 0;
}
