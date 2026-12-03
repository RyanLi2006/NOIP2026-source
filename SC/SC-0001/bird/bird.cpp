#include <cstdio>

int read() {
	int num = 0;
	char c = getchar();
	while (c < '0' || c > '9') {
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		num = num * 10 + (c & 15), c = getchar();
	}
	return num;
}

const int MOD = 1000000007;
int n, a[5000], K, f[5001], g[5001], w[5001], pw[25000001], sm_pw[25000001], block[5001], E[5001][5001], h[5001][5001];
bool flag;

void add(int &x, int y) {
	x += y, x -= ((x >= MOD) ? MOD : 0);
}

void init() {
	n = read(), K = read(), pw[0] = 1, flag = 1;
	for (int i = 0; i < n; i ++) {
		a[i] = read() - 1;
		if (~a[i]) {
			flag = 0;
		}
	}
	for (int i = 0; i < 25000000; i ++) {
		pw[i + 1] = 1llu * K * pw[i] % MOD, sm_pw[i + 1] = sm_pw[i], add(sm_pw[i + 1], pw[i]);
	}
	w[0] = 1, block[0] = 1;
	for (int i = 1; i <= n; i ++) {
		block[i] = 0;
		for (int j = 2; j <= i; j ++) {
			block[i] = (block[i] + 1llu * sm_pw[i - j + 1] * sm_pw[i - 1] % MOD * pw[(j - 2) * (i - j + 1)] % MOD * w[j - 2] % MOD * block[i - j]) % MOD;
		}
		w[i] = block[i];
		for (int j = 0; j < i; j ++) {
			w[i] = (w[i] + 1llu * block[j] * w[i - j - 1] % MOD * pw[(i - j - 1) * (j + 1)] % MOD * sm_pw[i]) % MOD;
		}
	}
	if (flag) {
		return;
	}
	for (int st = 0; st <= n; st ++) {
		for (int i = st; i <= n; i ++) {
			f[i] = g[i] = 0;
		}
		f[st] = 1;
		for (int i = st; i <= n; i ++) {
			E[st][i] = f[i];
			for (int j = i + 1; j < n; j ++) {
				if (a[j] >= st && a[j] <= i) {
					f[j + 1] = (f[j + 1] + 1llu * w[j - i - 1] * pw[(j - i - 1) * (i + 2)] % MOD * (MOD + sm_pw[j + 1] - sm_pw[st + 1]) % MOD * (0llu + MOD + MOD + sm_pw[i + 2] - sm_pw[st + 1] - pw[a[j] + 1]) % MOD * f[i]) % MOD;
					f[j + 1] = (f[j + 1] + 1llu * w[j - i - 1] * pw[(j - i - 1) * (i + 2)] % MOD * pw[a[i] + 1] % MOD * (0llu + MOD + MOD + sm_pw[i + 2] - sm_pw[st + 1] - pw[a[j] + 1]) % MOD * g[i]) % MOD;
					g[j] = (g[j] + 1llu * w[j - i - 1] * pw[(j - i - 1) * (i + 2)] % MOD * (MOD + sm_pw[j + 1] - sm_pw[st + 1]) % MOD * f[i]) % MOD;
					g[j] = (g[j] + 1llu * w[j - i - 1] * pw[(j - i - 1) * (i + 2)] % MOD * pw[a[i] + 1] % MOD * g[i]) % MOD;
				} else {
					f[j + 1] = (f[j + 1] + 1llu * w[j - i - 1] * pw[(j - i - 1) * (i + 2)] % MOD * (MOD + sm_pw[j + 1] - sm_pw[st + 1]) % MOD * (MOD + sm_pw[i + 2] - sm_pw[st + 1]) % MOD * f[i]) % MOD;
					f[j + 1] = (f[j + 1] + 1llu * w[j - i - 1] * pw[(j - i - 1) * (i + 2)] % MOD * pw[a[i] + 1] % MOD * (MOD + sm_pw[i + 2] - sm_pw[st + 1]) % MOD * g[i]) % MOD;
				}
			}
		}
	}
	return;
}

void calculate() {
	if (flag) {
		for (int i = n; ~i; i --) {
			f[i] = 1llu * pw[(i + 1) * (n - i)] * w[n - i] % MOD;
		}
		for (int i = n; i; i --) {
			for (int j = i - 1; ~j; j --) {
				f[j] = (f[j] + 1llu * pw[(j + 1) * (i - j - 1)] * w[i - j - 1] % MOD * f[i]) % MOD;
			}
		}
		printf("%d\n", f[0]);
		return;
	}
	for (int i = 0; i <= n; i ++) {
		for (int j = 0; j <= n; j ++) {
			h[i][j] = 0;
		}
	}
	for (int i = 0; i <= n; i ++) {
		h[i][n] = E[i][n];
	}
	for (int i = n; i; i --) {
		for (int j = i; j <= n; j ++) {
			if (!h[i][j]) {
				continue;
			}
			for (int k = i - 1; ~k; k --) {
				h[k][j] = (h[k][j] + 1llu * (MOD + sm_pw[j + 1] - sm_pw[k + 1]) % MOD * h[i][j] % MOD * E[k][i - 1]) % MOD;
				if (a[i - 1] < k || a[i - 1] >= j) {
					h[k][i - 1] = (h[k][i - 1] + 1llu * pw[a[i - 1] + 1] * h[i][j] % MOD * E[k][i - 1]) % MOD;
				}
			}
		}
	}
	int ans = 0;
	for (int i = 0; i <= n; i ++) {
		add(ans, h[0][i]);
	}
	printf("%d\n", ans);
	return;
}

void solve() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	read();
	int T = read();
	while (T --) {
		init(), calculate();
	}
	return;
}

int main() {
	solve();
	return 0;
}