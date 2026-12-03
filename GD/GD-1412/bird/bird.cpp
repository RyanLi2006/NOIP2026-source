#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 5e3 + 10, mod = 1e9 + 7;

ll c, t, n, p, a[N], ans, fac[N], ans2;

inline ll s(ll a, ll b) {
	ll ans = 1;
	while(b) {
		if(b & 1) ans = ans * a % mod;
		a = a* a % mod;
		b >>= 1;
	}return ans;
}

map<ll, ll> bz;

void dfs() {
	
	ll sum = 0, sum2 = 0, sum3 = 0;
	
	for(int i = 1; i <= n; i++) {
		sum3 = sum3 * 10 + a[i];
		sum2 += a[i];
	}
	
	if(!bz[sum3]) {
		ans2++;
		bz[sum3] = 1;
		ans = (ans + s(p, sum2)) % mod;;
	} 
	
	for(int i = 1; i <= n; i++) {
		for(int l = 1; l <= i; l++) {
			for(int r = i; r <= n; r++) {
				
				sum = sum2 = 0;
				
				for(int j = l; j <= r; j++)
					a[j] = i;
					
				for(int j = 1; j <= n; j++)
					sum = sum * 10 + a[j],
					sum2 += a[j];
					
				if(!bz[sum]) {
					bz[sum] = 1;
					ans2++;
					ans = (ans + s(p, sum2)) % mod;;
					dfs();
				}
				
				for(int j = l; j <= r; j++)
					a[j] = sum3 / fac[n - j] % 10;
					
			}
		}
	}
}

int main() {
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	fac[0] = 1;
	for(int i = 1; i < 19; i++)
		fac[i] = fac[i - 1] * 10;
	
	cin >> c >> t;
	while(t--) {
		ans = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++) cin >> a[i];
		dfs();
		cout << ans << '\n';
	}
	
	return 0;
}
