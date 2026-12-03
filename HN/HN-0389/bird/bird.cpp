/*
啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊啊
 
T2 根本调不出来 

T3 只会暴力怎么半qwq
 
*/
#include<bits/stdc++.h>
#define int long long

using namespace std;

const int P = 1e9 + 7;
const int N = 1e5 + 10;
int n, p, a[N], b[N], c[N], vis[N], ans;

int qpow(int x, int y) {
	int res = 1;
	for(; y; x = x * x % P, y >>= 1)
		if(y & 1) res = res * x % P;
	return res;
}

void get() {
	int sum = 0;
	for(int i = 1; i <= n; i++) c[i] = a[i], vis[i] = 0;
	for(int i = 1; i <= n; i++) {
		sum += b[i]; 
		if(c[i] == b[i]) continue;
		if(b[i] > i) { 
			for(int j = i; j <= b[i]; j++) {
				if(c[j] <= i) c[j] = b[i];
				vis[j] = 1;
			} c[i] = b[i];
		} else {
			for(int j = b[i]; j <= i; j++) {
				if(c[j] >= i) c[j] = b[i];
				vis[j] = 1;
			} c[i] = b[i];
		}
	}
	for(int i = 1; i <= n; i++) if(c[i] != b[i]) return; 
	for(int i = 1; i <= n; i++) c[i] = a[i];
	for(int i = 1; i <= n; i++) {
		if(!vis[i] && c[i] == b[i]) continue;
		if(b[i] > i) { 
			for(int j = i; j <= b[i]; j++) {
				if(c[j] <= i) c[j] = b[i];
				vis[j] = 1;
			} c[i] = b[i];
		} else {
			for(int j = b[i]; j <= i; j++) {
				if(c[j] >= i) c[j] = b[i];
				vis[j] = 1;
			} c[i] = b[i];
		}
	}
	for(int i = 1; i <= n; i++) if(c[i] != b[i]) return; 
	(ans += qpow(p, sum)) %= P;
	//for(int i = 1; i <= n; i++) cout << b[i] << ' ';
	//cout << sum << '\n';
}

void dfs(int w) {
	if(w > n) return get();
	for(int i = 0; i <= n; i++) {
		if(a[w] != 0 && i == 0) continue;
		b[w] = i; dfs(w + 1);
	}
}

void task1() {
	ans = 0; dfs(1);
	cout << ans << '\n';
}

void solve() {
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	if(n <= 9) task1();
}

signed main(void) {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int C, T; cin >> C >> T;
	while(T--) solve();
}
