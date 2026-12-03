#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 100, mod = 1e9 + 7;
int c, T, n, p[N], a[N], sum;
map<int, bool> mp;

void dfs(){
	int id = 0, cnt = 0, c[N];
	for(int i = 1; i <= n; i++) id = id * (n + 1) + a[i];
	if(mp[id]) return;
	mp[id] = true;
	for(int i = 1; i <= n; i++) c[i] = a[i], cnt += a[i];
	(sum += p[cnt]) %= mod;
	for(int l = 1; l <= n; l++){
		for(int r = l; r <= n; r++){
			for(int x = l; x <= r; x++){
				for(int p = l; p <= r; p++) a[p] = x;
				dfs();
				for(int p = l; p <= r; p++) a[p] = c[p];
			}
		}
	}
}

void S(){
	cin >> n >> p[1];
	for(int i = 2; i <= n * n; i++) p[i] = p[i - 1] * p[1] % mod;
	for(int i = 1; i <= n; i++) cin >> a[i];
	mp.clear(), sum = 0; dfs();
	cout << sum << '\n';
}

signed main(){
	ios::sync_with_stdio(0), cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	p[0] = 1; cin >> c >> T; while(T--) S();
	return 0;
}
