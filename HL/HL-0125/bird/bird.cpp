#include <bits/stdc++.h>

using namespace std;

constexpr int N = 5000;
constexpr int N0 = 16;
constexpr int P = int(1e9) + 7;

int testcase, test, n, p, a[N + 1];

int pw[N0 * N0 + 1], spw[N0 * N0 + 1], f[N0 + 1][1 << N0], sf[N0 + 1];

int get_spw(int l, int r) {
	if (!l)
		return spw[r];
	else
		return (spw[r] + P - spw[l - 1]) % P;
}

int maxv[1 << N0], popcount[1 << N0];
int cnt, tmp[N0 + 2];

int case_1_to_9() {
	pw[0] = 1;
	spw[0] = 1;
	for (int i = 1; i <= n * n; i++) {
		pw[i] = pw[i - 1] * 1LL * p % P;
		spw[i] = (spw[i - 1] + pw[i]) % P;
	}
	for (int i = 0; i < 1 << n; i++) {
		maxv[i] = 0;
		popcount[i] = 0;
		for (int j = 1; j <= n; j++)
			if (i >> j - 1 & 1)	{
				maxv[i] = max(maxv[i], j);
				popcount[i]++;
			}
	}
	memset(f, 0, sizeof f);
	memset(sf, 0, sizeof sf);
	f[0][0] = 1;
	for (int i = 0; i <= n; i++)
		for (int j = 0; j < 1 << i; j++)
			if (f[i][j]) {
				sf[i] = (sf[i] + f[i][j]) % P;
				if (i == n)
					continue;
				for (int k = j;; k = (k - 1) & j) {
					int mx = maxv[k], ppc = popcount[k];
					// c[i + 1] <= i
					if (mx != i) {
						int add = f[i][j] * 1LL * pw[ppc] % P;
						add = add * 1LL * get_spw(mx + 1, i) % P;
						(f[i + 1][k] += add) %= P;
					}
					// c[i + 1] == i + 1
					int add = f[i][j] * 1LL * pw[ppc] % P;
					add = add * 1LL * pw[i + 1] % P;
					(f[i + 1][k | (1 << i)] += add) %= P;
					if (k == 0)
						break;
				}
			}
	int ans = 0;
	for (int i = 0; i < 1 << n; i++) {
		bool ok = true;
		for (int j = 1; j <= n; j++)
			if ((i >> j - 1 & 1) && a[j] != 0) {
				bool flag = false;
				int l = min(j, a[j]), r = max(j, a[j]);
				for (int k = l; k <= r; k++)
					flag |= (i >> k - 1 & 1) && k != j;
				ok &= flag;
			}
		if (!ok)
			continue;
//		cerr << i << "L::L\n";
		cnt = 0;
		int ret = 1;
		for (int j = 1; j <= n; j++)
			if (i >> j - 1 & 1) {
				tmp[++cnt] = j;
				ret = ret * 1LL * pw[a[j]] % P;
			}
		tmp[0] = 0;
		tmp[++cnt] = n + 1;
		for (int j = 0; j < cnt; j++) {
			int l = tmp[j] + 1, r = tmp[j + 1] - 1;
			if (l > r)
				continue;
			int mul = sf[r - l + 1];
			mul = mul * 1LL * pw[(l - 1) * (r - l + 1)] % P;
			ret = ret * 1LL * mul % P;
		}
		ans = (ans + ret) % P;
	}
	return ans;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> testcase >> test;
	while (test--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		if (n <= N0)
			cout << case_1_to_9() << '\n'; // 36
	}
	return 0;
} 
