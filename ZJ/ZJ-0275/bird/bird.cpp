#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
int C, t, n, P, a[5005], b[5005], c[5005], ans;
int qpow(int a, int b){
	int res = 1;
	for (; b; b >>= 1, a = a*a%mod){
		if (b&1)  res = res*a%mod;
	}
	return res;
}
void dfs(int p){
	if (p == n+1){
		for (int i=1; i <= n; ++i)  c[i] = a[i];
		for (int cnt=1; cnt <= n; ++cnt){
			for (int i=1; i <= n; ++i){
				if (c[i] == b[i])  continue;
				if (b[i] == 0 && c[i] != 0)  break;
				if (b[i] <= i){
					int col = b[i];
					for (int j=col; j <= i; ++j)  c[j] = col;
				}
				else if (b[i] > i){
					int col = b[i];
					for (int j=i; j <= col; ++j)  c[j] = col;
				}
			}
			for (int i=n; i >= 1; --i){
				if (c[i] == b[i])  continue;
				if (b[i] == 0 && c[i] != 0)  break;
				if (b[i] <= i){
					int col = b[i];
					for (int j=col; j <= i; ++j)  c[j] = col;
				}
				else if (b[i] > i){
					int col = b[i];
					for (int j=i; j <= col; ++j)  c[j] = col;
				}
			}
		}
		int sum = 0;
		for (int i=1; i <= n; ++i){
			if (c[i] != b[i])  return ;
			sum += b[i];
		}
		ans = (ans+qpow(P, sum))%mod;
		return ;
	}
	for (int i=0; i <= n; ++i){
		b[p] = i;
		if (a[p] != 0 && b[p] == 0)  continue;
		bool fl = 1;
		for (int j=1; j < p; ++j){
			if (b[j] >= p && b[p] <= j && a[p] != b[p] && a[j] != b[j])  fl = 0;
			if (fl == 0)  break;
		}
		if (fl == 0)  continue;
		dfs(p+1);
	}
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> t;
	while (t--){
		cin >> n >> P;
		ans = 0;
		for (int i=1; i <= n; ++i){
			cin >> a[i];
			b[i] = c[i] = 0;
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
