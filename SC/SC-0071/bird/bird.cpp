#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 5005;
const int MOD = 1e9 + 7;
int C, T, n, p, ans;
int a[MAXN], b[MAXN];

int qpow(int a, int b, int mod = MOD) {
	int res = 1;
	while (b) {
		if (b & 1)	res = res *a % mod;
		b >>= 1, a = a*a % mod;
	}
	return res;
}
bool vis[MAXN];
int check() {
	for (int i = 1; i <= n; i++)	vis[i] = 0;
	for (int i = 1; i <= n; i++)
		if (a[i] != b[i]) {
			int l = min(i, b[i]), r = max(i, b[i]);
			for (int j = l; j <= r; j++)	vis[j] = 1;
		}
//	for(int i = 1;i<=)

	for (int i = 1; i <= n; i++) {
//		if (b[i] > i && b[b[i]] < b[i] && b[i] != a[i]) return 0;
//		if (b[i] < i && b[b[i]] > b[i] && b[i] != a[i])	return 0;
//		if (b[b[i]] == i && b[i] != i)	return 0;
		if (vis[i] && b[i] == 0)	return 0;
		if (b[i] > i && b[b[i]] <= i && vis[i])	return 0;
		if (b[i] < i && b[b[i]] >= i && vis[i])	return 0;
	}
	int sum = 0;
	for (int i = 1; i <= n; i++)	sum += b[i];
//	for (int i = 1; i <= n; i++)	cerr << b[i] << " ";
//	cerr << "\n";
	return qpow(p, sum);
}

void dfs(int cur) {
	if (cur > n)	return ans = (ans + check()) % MOD, void();
	for (int i = (a[i] == 0 ? 0 : 1); i <= n; i++)	b[cur] = i, dfs(cur + 1);
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	cin >> C >> T;
	while (T--) {
		cin >> n >> p, ans = 0;
		for (int i = 1; i <= n; i++)	cin >> a[i];
		dfs(1);
		cout << ans << "\n";
	}




	return 0;
}