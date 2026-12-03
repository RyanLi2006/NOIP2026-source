#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MOD = 1e9 + 7;
int n, p, ans;
int a[5005], vis[5005];
map<int, int> st;
int ksm(int x, int y) {
	int res = 1;
	for(; y; y >>= 1, x = x * x % MOD)
		if(y & 1) res = res * x % MOD;
	return res;
}

int toint() {
	int x = 0;
	for(int i = 1; i <= n; i++)
		x = x * 10 + a[i];
	return x;
}
int tosum() {
	int y = 0;
	for(int i = 1; i <= n; i++) 
		y = y + a[i];
	return y;
}
void dfs() {
//	if(now == n + 1) return;
	int x = toint(), y = tosum();
	if(!st[x]) {
		st[x] = 1;
		//for(int i = 1; i <= n; i++)
		//	cout << a[i] << " ";
		//cout << endl;
		ans = (ans + ksm(p, y)) % MOD;
	}
	
	for(int i = 1; i <= n; i++) {
		if(!vis[i]) {
			vis[i] = true;
			for(int l = 1; l <= i; l++)
				for(int r = i; r <= n; r++) {
					int b[5005];
					for(int j = 1; j <= n; j++)
						b[j] = a[j];
					for(int j = l; j <= r; j++)
						a[j] = i;
					dfs();
					for(int j = 1; j <= n; j++)
						a[j] = b[j];
				}
			vis[i] = false;
		} 
	}
}

signed main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--) {
		cin >> n >> p;
		for(int i = 1; i <= n; i++) 
			cin >> a[i], vis[i] = false;
		st.clear(); ans = 0;
		dfs();
		cout << ans << endl;
	}
	return 0;
}
