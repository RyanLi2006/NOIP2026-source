#include <bits/stdc++.h>
//#define int long long
using namespace std;
using ll = long long;
using ull = unsigned long long;

int mod = 1e9 + 7;
ll p[55];

void solve(){
	ll n, q;
	cin >> n >> q;
	vector<int> a(n+1);
	for(int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	p[0] = 1;
	for(int j = 1; j <= 50; j++) {
		p[j] = p[j-1] * q % mod;
	}
	
	ll ans = 0;
	if(n == 1) {
		if(a[1] == 0) {
			ans = (1 + p[1]) % mod;
		}else {
			ans = p[1] % mod;
		}
	}
	else if(n == 2) {
		if(a[1] == 0) {
			if(a[2] == 0) {
				ans = (p[0] + p[1] + 2*p[2] + p[3] + p[4]) %mod;
			}else if(a[2] == 1) {
				ans = (p[1] + p[2]*2 + p[3] + p[4]) % mod;
			}else {
				ans = (p[2]*2 + p[3] + p[4]) % mod;
			}
		}else if(a[1] == 1) {
			if(a[2] == 0) {
				ans = (p[0] + p[1] + 2*p[2] + p[3] + p[4]) %mod;
			}else if(a[2] == 1) {
				ans = (p[2] + p[3] + p[4]) % mod;
			}else {
				ans = (p[2] + p[3] + p[4]) % mod;
			}
		}else{
			if(a[2] == 0) {
				ans = (p[1] + 2*p[2] + p[3] + p[4]) %mod;
			}else if(a[2] == 1) {
				ans = (p[2] + p[3]*2 + p[4]) % mod;
			}else {
				ans = (p[2] + p[3] + p[4]) % mod;
			}
		}
	}
	else {
		for(int i = 0; i <= n; i++) {
			for(int j = 0; j <= n; j++) {
				for(int k = 0; k <= n; k++) {
					if(i == 0 && a[1] != 0) continue;
					if(j == 0 && a[2] != 0) continue;
					if(k == 0 && a[3] != 0) continue;
					vector<int> l(4);
					l[1] = i;
					l[2] = j;
					l[3] = k;
					bool f = 0;
					for(int u = 1; u <= n; u++) {
						if(l[l[u]] != l[u] && l[l[l[u]]] != l[l[u]]) {
							f = 1;
							break;
						}
					}
					if(f) continue;
//					cout << i << j << k << '\n';
					ans = (ans + p[i + j + k]) % mod;
				}
			}
		}
	}
	
	cout << ans;
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int T = 1, c;
	cin >> c >> T;
	while(T--) {
		solve();
		if(T)cout << '\n';
	}
	
	return 0;
}