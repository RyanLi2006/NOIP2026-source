#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define fi first
#define se second
#define vec vector
#define pb push_back
#define pii pair< int, int >
#define pll pair< ll, ll >

const int N = 5e3 + 10;
const int mod = 1e9 + 7;

int n, p;
int a[N];
ll pw[N], f[N][N][3]; //0 x 1 v 2 x / v

void solve() {
	cin >> n >> p;
	pw[0] = 1;
	for (int i = 1; i <= n; i ++) pw[i] = pw[i - 1] * p % mod;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	memset(f, 0, sizeof(f));
	f[0][0][2] = 1;
	for (int i = 1; i <= n; i ++) {
		for (int j = 0; j <= n; j ++) {
			for (int k = 0; k <= n; k ++) {
				int jj = max(j, k);
				int mx = -1;
				if (a[i] == j) {
					if (k >= i && j < i) {
						mx = max(mx, 1);
						if (!j) f[i][k][2] = (f[i][k][2] + pw[j] * f[i - 1][k][1]) % mod;
						f[i][k][1] = (f[i][k][1] + pw[j] * f[i - 1][k][1]) % mod;
					}
					else {
						mx = max(mx, 2);
						if (!j) f[i][k][2] = (f[i][k][2] + pw[j] * f[i - 1][k][2]) % mod;
						f[i][k][1] = (f[i][k][1] + pw[j] * f[i - 1][k][2]) % mod;
					}
				}
				if (!j) continue;
				if (j < i) {
					mx = max(mx, 0);
					if (jj == j) f[i][jj][2] = (f[i][jj][2] + pw[j] * f[i - 1][k][0]) % mod;
					f[i][jj][0] = (f[i][jj][0] + pw[j] * f[i - 1][k][0]) % mod;
				}
				else {
					mx = max(mx, 2);
					if (jj == j) f[i][jj][2] = (f[i][jj][2] + pw[j] * f[i - 1][k][2]) % mod;
					f[i][jj][0] = (f[i][jj][0] + pw[j] * f[i - 1][k][2]) % mod;
				}
				if (jj == k) {
					f[i][jj][2] = (f[i][jj][2] + pw[j] * f[i - 1][k][mx]) % mod;
				}
			}
		}
	}
	// for (int i = 1; i <= n; i ++) {
	// 	for (int j = 0; j <= n; j ++) {
	// 		cout << f[i][j][0] << " " << f[i][j][1] << '\n';
	// 	}
	// 	cout << '\n';
	// }
	ll res = 0;
	for (int i = 0; i <= n; i ++) res = (res + f[n][i][2]) % mod;
	cout << res << '\n';
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	clock_t st = clock();

	int c, T = 1;
	cin >> c >> T;
	while (T --) solve();

	clock_t ed = clock();

	cerr << "time: " << (double)(ed - st) / CLOCKS_PER_SEC << '\n';

	return 0;
}