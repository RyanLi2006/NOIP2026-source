#include <bits/stdc++.h>

using namespace std;

const int maxn = 5e3 + 5;
const int mod = 1e9 + 7;
const int H = 13331, P = 1e9 + 9;

int c, T, n, m, a[maxn];

struct node {
	int a[maxn];
	
	int val() {
		int res = 0;
		for(int i = 1; i <= n; i++) res = (1ll * res * H + a[i]) % P;
		return res;
	}
	
	int sum() {
		int res = 0;
		for(int i = 1; i <= n; i++) res += a[i];
		return res;
	}
};

unordered_map<int, bool> vis;

int quick_pow(int a, int b) {
	int res = 1;
	for(; b; b >>= 1) {
		if(b & 1) res = 1ll * res * a % mod;
		a = 1ll * a * a % mod;
	}
	return res;
}

void solve1() {
	node s;
	for(int i = 1; i <= n; i++) s.a[i] = a[i];
	vis.clear();
	queue<node> q;
	q.push(s), vis[s.val()] = 1;
	int res = quick_pow(m, s.sum());
	while(!q.empty()) {
		node x = q.front(); q.pop();
		for(int i = 1; i <= n; i++) {
			for(int l = 1; l <= i; l++) {
				for(int r = i; r <= n; r++) {
					node y;
					for(int j = 1; j <= n; j++) {
						if(l <= j && j <= r) y.a[j] = i;
						else y.a[j] = x.a[j];
					}
					if(vis[y.val()]) continue;
					q.push(y), vis[y.val()] = 1;
					res = (res + quick_pow(m, y.sum())) % mod;
				}
			}
		}
	}
	cout << res << "\n";
}

//int dp[20][20][100];
//
//void solve2() {
//	for(int i = 1; i <= n; i++)
//		for(int j = 1; j <= n; j++)
//			for(int k = 1; k <= n * n; k++)
//				dp[i][j][k] = 0;
//	dp[0][0][0] = 1;
//	for(int i = 1; i <= n; i++) {
//		for(int p = 0; p <= n; p++) {
//			for(int sum = p; sum <= p * (i - 1); sum++) {
//				if(!dp[i - 1][p][sum]) continue;
//				for(int q = max(p, 1); q <= n; q++) dp[i][q][sum + q] += dp[i - 1][p][sum];
//			}
//		}
//	}
//	int res = 0;
//	for(int i = 1; i <= n; i++)
//		for(int j = n - 1 + i; j <= i * n; j++)
//			res = (res + 1ll * dp[n][i][j] * quick_pow(m, j) % mod) % mod,
//			cout << i << " " << j << " " << dp[n][i][j] << "\n";
//	cout << res << "\n";
//}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		solve1();
	}
	return 0;
}