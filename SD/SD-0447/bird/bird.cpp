#include<bits/stdc++.h>
#define int long long 
using namespace std; 
const int inf = 5e18; 
const int maxn = 5010; 
const int mod = 1e9 + 7; 
int n, p; 
int f[maxn][maxn]; 
int a[maxn], sum[maxn]; 
int same[maxn][maxn]; 

inline void solve() {
	cin >> n >> p; 
	for(int i = 1; i <= n; i++) {
		cin >> a[i]; 
		sum[i] = sum[i - 1] + i; 
	}
	for(int i = 1; i <= n; i++) {
		int l = i, r = i; 
		if(a[i] < i) continue; 
		for(int j = i + 1; j <= n; j++) {
			if(a[j] != a[i]) {
				r = j - 1; 
				break; 
			}
		}
		if(a[i] > r) continue; 
		same[l][r] = 1; 
	}
	f[1][1] = 1 + !same[1][1]; 
	for(int i = 2; i <= n; i++) {
		for(int j = 1; j <= n; j++) {
			for(int k = 1; k < i; k++) {
				int l = i - k + 1, r = i; 
				f[i][j] = (f[i][j] + f[i - k][j - 1] + ((sum[r] - sum[l - 1]) * (r - l + 1) + !same[1][1]) % mod) % mod; 
			}
		}
	}
}

signed main() {
	freopen("bird.in", "r", stdin); 
	freopen("bird.out", "w", stdout); 
	ios :: sync_with_stdio(false); cin.tie(0); 
	int c, T; cin >> c >> T; 
	while(T --) {
		solve(); 
	}
	
	
	return 0; 
}
