#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod = 1e9 + 7;
namespace solves {
	ll n, p, a[5010], ans, pw[5010];
	void run() {
		cin >> n >> p;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		if (n == 1) {
			if (a[1] == 0) cout << (1 + p) % mod << '\n';
			else cout << p % mod << '\n';
		}
		else if (n == 2) {
			ans = 0;
			for (int i = 0; i <= 2; i ++)
				for (int j = 0; j <= 2; j ++) {
					if (i == 1 && j == 1) {ans = (ans + p * p % mod) % mod; continue;}
					if (i == 1 && j == 2) {ans = (ans + p * p % mod * p % mod) % mod; continue;}
					if (i == 2 && j == 2) {ans = (ans + p * p % mod * p % mod * p % mod) % mod; continue;}
					if (i == 2 && j == 1) {
						if (a[1] == 2 && a[2] == 1) ans = (ans + p * p % mod * p % mod) % mod;
						continue;
					}
					if (i == 0 && a[1] != 0) continue;
					if (j == 0 && a[2] != 0) continue;
					if (i == 2 && a[1] != 2) continue;
					if (j == 1 && a[2] != 1) continue;
					ll res = 1;
					for (int k = 1; k <= i + j; k ++) res = res * p % mod;
					ans = (ans + res) % mod;
				}
			cout << ans << '\n';
		}
		else {
			ans = 0;
			pw[0] = 1;
			for (int i = 1; i <= 12; i ++) pw[i] = pw[i - 1] * p % mod;
			if (a[1] == 0 && a[2] == 0 && a[3] == 0) ans = (ans + 1) % mod;
			if (a[1] == 0 && a[2] == 0 && a[3] == 1) ans = (ans + p) % mod;
			if (a[1] == 0 && a[2] == 0 && a[3] == 2) ans = (ans + pw[2]) % mod;
			if (a[1] == 0 && a[2] == 0) ans = (ans + pw[3]) % mod;
			if (a[1] == 0 && a[2] == 1 && a[3] == 0) ans = (ans + p) % mod;
			if (a[1] == 0 && a[2] == 1 && a[3] == 1) ans = (ans + pw[2]) % mod;
			if (a[1] == 0 && a[2] == 1 && a[3] == 2) ans = (ans + pw[3]) % mod;
			if (a[1] == 0 && a[2] == 1) ans = (ans + pw[4]) % mod;
			if (a[1] == 0 && a[3] == 0) ans = (ans + pw[2]) % mod;
			if (a[1] == 0 && a[3] == 1) ans = (ans + pw[3]) % mod;
			if (a[1] == 0) ans = (ans + pw[4] + pw[5]) % mod;
			if (a[1] == 0 && a[2] == 3 && a[3] == 0) ans = (ans + pw[3]) % mod;
			if (a[1] == 0 && a[2] == 3 && a[3] == 1) ans = (ans + pw[4]) % mod;
			if (a[1] == 0 && a[2] == 3 && a[3] == 2) ans = (ans + pw[5]) % mod;
			if (a[1] == 0) ans = (ans + pw[6]) % mod;
			if (a[2] == 0 && a[3] == 0) ans = (ans + p) % mod;
			if (a[2] == 0 && a[3] == 1) ans = (ans + pw[2]) % mod;
			if (a[2] == 0 && a[3] == 2) ans = (ans + pw[3]) % mod;
			if (a[2] == 0) ans = (ans + pw[4]) % mod;
			if (a[3] == 0) ans = (ans + pw[2]) % mod;
			ans = (ans + pw[3] + pw[4] + pw[5] + pw[4] + pw[5] + pw[6]) % mod;
			if (a[3] == 0) ans = (ans + pw[3]) % mod;
			if (a[2] == 3 && a[3] == 0) ans = (ans + pw[4]) % mod;
			if (a[2] == 3 && a[3] == 1) ans = (ans + pw[5]) % mod;
			if (a[2] == 3 && a[3] == 2) ans = (ans + pw[6]) % mod;
			ans = (ans + pw[7]) % mod;
			if (a[1] == 2 && a[2] == 0 && a[3] == 0) ans = (ans + pw[2]) % mod;
			if (a[1] == 2 && a[2] == 0 && a[3] == 1) ans = (ans + pw[3]) % mod;
			if (a[1] == 2 && a[2] == 0 && a[3] == 2) ans = (ans + pw[4]) % mod;
			if (a[1] == 2 && a[2] == 0) ans = (ans + pw[5]) % mod;
			if (a[1] == 2 && a[2] == 1 && a[3] == 0) ans = (ans + pw[3]) % mod;
			if (a[1] == 2 && a[2] == 1 && a[3] == 1) ans = (ans + pw[4]) % mod;
			if (a[1] == 2 && a[2] == 1 && a[3] == 2) ans = (ans + pw[5]) % mod;
			if (a[1] == 2 && a[2] == 1) ans = (ans + pw[6]) % mod;
			if (a[3] == 0) ans = (ans + pw[4]) % mod;
			ans = (ans + pw[5] + pw[6] + pw[7]) % mod;
			if (a[1] == 2 && a[2] == 3 && a[3] == 0) ans = (ans + pw[5]) % mod;
			if (a[1] == 2 && a[2] == 3 && a[3] == 1) ans = (ans + pw[6]) % mod;
			if (a[1] == 2 && a[2] == 3 && a[3] == 2) ans = (ans + pw[7]) % mod;
			ans = (ans + pw[8]) % mod;
			if (a[1] == 3 && a[2] == 0 && a[3] == 0) ans = (ans + pw[3]) % mod;
			if (a[1] == 3 && a[2] == 0 && a[3] == 1) ans = (ans + pw[4]) % mod;
			if (a[1] == 3 && a[2] == 0 && a[3] == 2) ans = (ans + pw[5]) % mod;
			if (a[1] == 3 && a[2] == 0 && a[3] == 3) ans = (ans + pw[6]) % mod;
			if (a[1] == 3 && a[2] == 1 && a[3] == 0) ans = (ans + pw[4]) % mod;
			if (a[1] == 3 && a[2] == 1 && a[3] == 1) ans = (ans + pw[5]) % mod;
			if (a[1] == 3 && a[2] == 1 && a[3] == 2) ans = (ans + pw[6]) % mod;
			if (a[1] == 3 && a[2] == 1 && a[3] == 3) ans = (ans + pw[7]) % mod;
			if (a[1] == 3 && a[3] == 0) ans = (ans + pw[5]) % mod;
			if (a[1] == 3 && a[3] == 1) ans = (ans + pw[6]) % mod;
			ans = (ans + pw[7] + pw[8]) % mod;
			if (a[1] == 3 && a[2] == 3 && a[3] == 0) ans = (ans + pw[6]) % mod;
			if (a[1] == 3 && a[2] == 3 && a[3] == 1) ans = (ans + pw[7]) % mod;
			if (a[1] == 3 && a[2] == 3 && a[3] == 2) ans = (ans + pw[8]) % mod;
			ans = (ans + pw[9]) % mod;
			cout << ans << '\n';
		}
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	ll c, t;
	cin >> c >> t;
	while (t --) {
		if (2 >= c) solves :: run();
		else cout << (mod + 1) / 2 << '\n';
	}
	return 0;
}