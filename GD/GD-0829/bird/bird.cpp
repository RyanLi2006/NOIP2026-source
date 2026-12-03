#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N = 100005;
constexpr ll mod = 1e9 + 7;
ll a[N] , n , p , vis[N] , ans , cds[N] , yb1[N];
map<int,int> mp;
ll qpow(ll a , ll b) {
	if(b == 0) return 1;
	if(b % 2 == 1) return qpow(a , b / 2) * qpow(a , b / 2) % mod * a % mod;
	else return qpow(a , b / 2) * qpow(a , b / 2) % mod;
}
struct Node {
	ll ls , rs;
} v[N];
void check() {
	for(int i = 1 ; i <= n  ; i++) {
		for(int j = i + 1 ; j <= n ; j++) {
			if((v[i].rs != -1 && v[j].rs != -1 && ((v[j].ls < v[i].ls && v[i].rs < v[j].rs) || (v[i].ls < v[j].ls && v[j].rs < v[i].rs)))) {
				return ;
			}
			if((v[j].rs != -1 && cds[j] == 1) || (v[i].ls != -1 && cds[i] == 1)) {
				return ;
			}
		}
	}
	ll ccd1 = 0;
	ll cdss = 0;
	ll cds1 = 0;
	ll cds2 = 0;
	for(int i = 1 ; i <= n ; i++) {
		cdss *= 10;
		if(i == a[i]){
			cds1++;
		}
		if(a[i] == yb1[i]){
			cds2++;
		}
		cdss += a[i];
		ccd1 += a[i];
//		cout << a[i];
	}
//	cout << endl;
	if(mp[cdss] == 1 || (cds1 == 0 && cds2 != n)) return;
	mp[cdss] = 1;
	ans += qpow(p , ccd1);
}
void dfs(int cur) {
	if(cur == n + 1) {
		check();
		return ;
	}
	ll yb = a[cur];
	if(vis[cur] == 1) {
		a[cur] = cur;
		dfs(cur + 1);
	} else {
		cds[cur] = 1;
		dfs(cur + 1);
		cds[cur] = 0;
		for(ll i = 1 ; i <= n ; i++) {
			a[cur] = i;
			ll yls = v[i].ls;
			ll yrs = v[i].rs;
			v[i].ls = min(v[i].ls , i);
			v[i].rs = max(v[i].rs , i);
			dfs(cur + 1);
			v[i].ls = yls;
			v[i].rs = yrs;
			a[cur] = yb;
		}
	}
}
void solve() {
	mp.clear();
	ans = 0;
	for(int i = 1;  i <= n ; i++) {
		v[i].ls = 10000000;
		v[i].rs = -1;
	}
	cin >> n >> p;
	for(int i = 1 ; i <= n ; i++) {
		cin >> a[i];
		yb1[i] = a[i];
	}
	dfs(1);
	cout << ans << endl;
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c , T;
	cin >> c >> T;
	while(T--) {
		solve();
	}

}
