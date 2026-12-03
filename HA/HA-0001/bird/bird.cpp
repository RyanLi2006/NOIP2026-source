#include <bits/stdc++.h>
#define ll long long 

using namespace std;
const int N = 5005, mod = 1e9+7; 
int n, a[N]; 
ll f[N], p, pw[N*N], sm[N], g[N], sf[N][N], gf[N]; 

void solve () {
	cin >> n >> p; 
	for (int i = 1;i <= n;i++) cin >> a[i]; 
	pw[0] = 1; for (int i = 1;i <= n+n*n;i++) pw[i] = pw[i-1]*p%mod; 
	sm[0] = 0; for (int i = 1;i <= n;i++) sm[i] = (pw[i]+sm[i-1])%mod; 
	memset(sf, 0, sizeof sf); memset(f, 0, sizeof f); memset(gf, 0, sizeof gf); 
	f[0] = 1; f[1] = p; 
	sf[1][1] = p; gf[1] = p*p%mod; 
	for (int i = 2;i <= n;i++) {
		for (int j = 1;j <= i;j++) {
			ll k = f[i-j]*pw[(i-j)*j]%mod; 
			ll s = j == 1 ? sm[i] : gf[j-1]; 
			sf[i][j] = s*k%mod;
			(f[i] += sf[i][j]) %= mod;  
			(gf[i] += sf[i][j]*sm[j]) %= mod;  
		}
	}
	memset(g, 0, sizeof g); 
	for (int i = 1;i <= n;i++) {
		if (a[i] == 0 || a[i] > i) g[i] = f[i-1]*pw[a[i]]%mod; 
	}
	for (int i = 1;i < n;i++) {
		if (a[i+1] != i+1) (g[i+1] += g[i]*pw[a[i+1]]) %= mod; 
		int rs = a[i] <= i ? n-1 : a[i]-1; 
		for (int j = i+1;j <= rs;j++) {
			if (a[j+1] == 0 || a[j+1] > j+1 || a[j+1] <= i) {
				(g[j+1] += g[i]*f[j-i]%mod*pw[a[j+1]+(j-i)*i]) %= mod; 
			}
		}
	}	
	ll ans = f[n];
	for (int i = 1;i <= n;i++) {
		if (a[i] == 0 || a[i] < i) (ans += g[i]*f[n-i]%mod*pw[(n-i)*i]) %= mod; 
	}
//	for (int i = 1;i <= n;i++) cout << g[i] << " "; cout << "\n"; 
	ans = (ans%mod+mod)%mod; 
	cout << ans << "\n"; 
}

int main () {
	freopen("bird.in", "r", stdin); 
	freopen("bird.out", "w", stdout); 
	int c, T; cin >> c >> T;
	while (T--) solve(); 
	return 0; 
}
