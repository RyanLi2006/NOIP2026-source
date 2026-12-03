# include<bits/stdc++.h>

# define int long long

using namespace std;

const int N = 505;
const int Inf = 1e17;
const int Mod = 1e9 + 7;

int c, T, n, p, ans;
int a[N], f[N][N], mul[N * N];

inline int calc(int l, int r) {
	if (l > r) return 0;
	if (f[l][r] != - 1) return f[l][r];
	for (int i = l; i <= r; i ++)
		for (int j = i + 1; j <= r; j ++)
			calc(i, j);
	int g[N][2];
	memset(g, 0, sizeof(g));
	for (int i = l; i <= r; i ++) {
		(g[i][0] += g[i - 1][1] + g[i - 1][0]) %= Mod;
		for (int j = l; j <= i; j ++)
			(g[i][1] += calc(j, i) * g[j - 1][0] % Mod) %= Mod;
	}
	int sum = (g[n][0] + g[n][1]) % Mod;
	return (f[l][r] = sum * (r - l + 2) % Mod * mul[l] % Mod);
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0) -> ios :: sync_with_stdio(false);

	cin >> c >> T;
	while (T --) {
		cin >> n >> p;
		for (int i = 1; i <= n; i ++)
			cin >> a[i];
		mul[0] = 1;
		for (int i = 1; i <= n * n; i ++)
			mul[i] = mul[i - 1] * p % Mod;
		for (int i = 1; i <= n; i ++)
			for (int j = 1; j <= n; j ++)
				f[i][j] = - 1;
		cout << (calc(1, n) % Mod + Mod) % Mod << "\n";
	}

	return 0;
}
