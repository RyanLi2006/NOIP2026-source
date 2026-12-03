#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll mod = 1e9 + 7;

inline void inc(int &x, int y) {
	x = (x + y >= mod ? x + y - mod : x + y);
	return;
}

inline void dec(int &x, int y) {
	x = (x < y ? x + mod - y : x - y);
	return;
}

inline void inc(int &x, ll y) {
	x = (x + y >= mod ? x + y - mod : x + y);
	return;
}

inline void dec(int &x, ll y) {
	x = (x < y ? x + mod - y : x - y);
	return;
}

inline void inc(ll &x, ll y) {
	x = (x + y >= mod ? x + y - mod : x + y);
	return;
}

inline void dec(ll &x, ll y) {
	x = (x < y ? x + mod - y : x - y);
	return;
}

inline ll ksm(ll x, ll y) {
	ll ss = 1;
	while (y) {
		if (y & 1) {
			ss = ss * x % mod;
		}
		x = x * x % mod;
		y >>= 1;
	}
	return ss;
}

ll ID, T;
ll n, p, ans, inv;
ll pw[5100];
ll spw[5100];
ll PW[510][510];
ll a[5100];
int dp[80][80][80];
int f[80][80][80];
int g[80][80][80];
int h[80][80][80][80];
ll A[510][510];

namespace PART1 {
	ll g[510];
	
	inline void work() {
		for (int i = 0; i <= n; i++) {
			A[0][i] = 1;
		}
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) {
				A[i][j] = 0;
				if (j) {
					for (int k = 1; k <= i; k++) {
						ll ss = A[k - 1][i - k + 1] * A[i - k][j] % mod * spw[j - 1] % mod * pw[i] % mod;
						ss = ss * PW[k][i - k];
						A[i][j] = (A[i][j] + ss) % mod;
					}
				}
				for (int k = 1; k < i; k++) {
					ll ss = A[k - 1][i - k] * A[i - k][0] % mod * PW[k][i - k] % mod * pw[i - 1];
					A[i][j] = (A[i][j] + ss) % mod;
				}
				A[i][j] = (A[i][j] + A[i - 1][0] * spw[i - 1]) % mod;
			}
		}
		return;
	}
}

queue<ll> que;
map<ll, bool> VIS;
ll b[5100];

inline void ins(ll x) {
	if (VIS.find(x) == VIS.end()) {
		VIS[x] = 1;
		que.push(x);
		ll ss = 0;
		for (int i = 1; i <= n; i++) {
			ll xx = x % (n + 2);
			x /= (n + 2);
			ss += xx;
		}
		ans = (ans + pw[ss]) % mod;
	}
	return;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &ID, &T);
	while (T--) {
		VIS.clear();
		scanf("%lld%lld", &n, &p);
		inv = ksm(p, mod - 2); 
		pw[0] = 1;
		spw[0] = 1;
		for (int i = 1; i <= n; i++) {
			pw[i] = pw[i - 1] * p % mod; 
			spw[i] = (spw[i - 1] + pw[i]) % mod;
		}
		for (int i = 1; i <= n; i++) {
			PW[i][0] = 1;
			for (int j = 1; j <= n; j++) {
				PW[i][j] = PW[i][j - 1] * pw[i] % mod;
			}
		}
		ll S = 0;
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
			S = S * (n + 2) + a[i];
		}
		if (n <= 6) {
			for (int i = 1; i <= n * n; i++) {
				pw[i] = pw[i - 1] * p % mod; 
				spw[i] = (spw[i - 1] + pw[i]) % mod;
			}
			ans = 0;
			ins(S);
			while (!que.empty()) {
				ll tt = que.front();
				que.pop();
				for (int i = n; i >= 1; i--) {
					a[i] = tt % (n + 2);
					tt /= (n + 2);
				}
				for (int l = 1; l <= n; l++) {
					for (int r = l; r <= n; r++) {
						for (int x = l; x <= r; x++) {
							ll ss = 0;
							for (int i = 1; i <= n; i++) {
								b[i] = a[i];
								if (l <= i && i <= r) {
									b[i] = x;
								}
								ss = ss * (n + 2) + b[i];
							}
							ins(ss);
						}
					}
				}
			}
			printf("%lld\n", ans);
			continue;
		}
		PART1::work();
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) {
				dp[i][i - 1][j] = 1;
				f[i][i - 1][j] = 1;
				g[i][i - 1][j] = 1;
				for (int k = 0; k <= n; k++) {
					h[i][i - 1][j][k] = 1;
				}
			}
		}
		for (int len = 1; len <= n; len++) {
			for (int l = 1; l + len - 1 <= n; l++) {
				int r = l + len - 1;
				for (int k = 0; k + r <= n; k++) {
					if (k) {
						ll SS = 0;
						for (int i = l; i <= r; i++) {
							ll ss = dp[l][i - 1][r - i + 1] * A[r - i][k] % mod;
							ss = ss * PW[i][r - i] % mod * pw[r] % mod * spw[k - 1] % mod;
							SS = (SS + ss) % mod;
							if (a[i] > r && a[i] <= r + k) {
								ss = dp[l][i - 1][r - i + 1] * A[r - i][k] % mod;
								ss = ss * PW[i][r - i] % mod * pw[a[i] - 1] % mod;
								SS = (SS + mod - ss) % mod;
							}
						}
						dp[l][r][k] = (SS + dp[l][r][0]) % mod;
						continue;
					}
					ll SS = 0;
					for (int w = l; w <= r; w++) {
						ll ss = g[l][r - 1][r - w] * pw[w - 1] % mod;
						SS = (SS + ss) % mod;
//						if (l == 1 && r == n) {
//							cout <<"##" << w <<" " << ss << " " << g[1][2][2] << endl;
//						}
					}
					dp[l][r][0] = SS;
					if (a[r] == r) {
						dp[l][r][0] = SS;
					} else {
						if (l <= a[r] && a[r] <= r) {
							ll ss = dp[l][r - 1][0] * pw[a[r] - 1] % mod;
							dp[l][r][0] = (dp[l][r][0] + ss) % mod;
							ss = f[l][r - 1][r - a[r]] * pw[a[r] - 1] % mod;
							dp[l][r][0] = (dp[l][r][0] + mod - ss) % mod;
						} else {
							ll ss = dp[l][r - 1][0];
							if (!a[r]) {
								ss = ss * inv % mod;
							} else {
								ss = ss * pw[a[r] - 1] % mod;
							}
							dp[l][r][0] = (dp[l][r][0] + ss) % mod;
						}
					}
				}
				
				for (int k = 1; k <= r - l + 1; k++) {
					for (int o = 0; o + r <= n; o++) {
						if (!k) {
							h[l][r][k][o] = dp[l][r][o];
							continue;
						}
						if (o) {
							ll SS = 0;
							h[l][r][k][o] = h[l][r][k][0];
							for (int i = l; i <= r; i++) {
								ll ss = h[l][i - 1][max(0, k - (r - i + 1))][r - i + 1] * A[r - i][o] % mod;
								ss = ss * PW[i][r - i] % mod * pw[r] % mod * spw[o - 1] % mod;
								SS = (SS + ss) % mod;
//								if (l == 1 && r == 1 && k == 1 && o == 1) {
//									cout <<"@@" << ss << endl;
//								}
								if (i + k <= r && a[i] > r && a[i] <= r + o) {
									ss = h[l][i - 1][max(0, k - (r - i + 1))][r - i + 1] * A[r - i][o] % mod;
									ss = ss * PW[i][r - i] % mod * pw[a[i] - 1] % mod;
									SS = (SS + mod - ss) % mod;
								}
							}
							h[l][r][k][o] = (h[l][r][k][o] + SS) % mod;
							continue;
						}
						ll SS = 0;
						for (int i = l; i < r; i++) {
							if (i + k <= r && a[i] == r) {
								continue;
							}
							ll ss = h[l][i - 1][max(0, k - (r - i + 1))][r - i] * A[r - i][o] % mod;
							ss = ss * PW[i][r - i] % mod * pw[r - 1] % mod;
							SS = (SS + ss) % mod;
						}
						h[l][r][k][o] = SS;
						for (int w = l; w <= r; w++) {
							ll ss = f[l][r - 1][max(r - w, k - 1)] * pw[w - 1] % mod;
							h[l][r][k][o] = (h[l][r][k][o] + ss) % mod;
						}
					}
				}
				for (int k = 0; k <= r - l + 1; k++) {
					if (!k) {
						f[l][r][k] = dp[l][r][0];
						continue;
					}
					f[l][r][k] = h[l][r][k][0];
				}
				for (int k = 0; k <= r - l + 1; k++) {
					if (!k) {
						g[l][r][k] = dp[l][r][1];
						continue;
					}
					g[l][r][k] = f[l][r][k];
					for (int i = l; i + k <= r; i++) {
						ll ss = dp[l][i - 1][r - i + 1] * A[r - i][1] % mod;
						ss = ss * PW[i][r - i] % mod * pw[r] % mod;
						g[l][r][k] = (g[l][r][k] + ss) % mod;
					}
				}
			}
		}
//		cout << h[1][1][1][1] << endl;
//		cout << h[1][1][1][0] << endl;
//		cout << f[1][2][2] << endl;
		if (ID == 3) {
			ans = A[n][0];
		} else {
			ans = dp[1][n][0];
		}
		ans = ans * pw[n] % mod;
		printf("%lld\n", ans);
		for (int i = 0; i <= n; i++) {
			for (int j = 0; j <= n; j++) {
				A[i][j] = 0;
			}
		}
		for (int len = 1; len <= n; len++) {
			for (int l = 1; l + len - 1 <= n; l++) {
				int r = l + len - 1;
				for (int k = 0; k <= n; k++) {
					dp[l][r][k] = 0;
					f[l][r][k] = g[l][r][k] = 0;
					for (int o = 0; o <= n; o++) {
						h[l][r][k][o] = 0;
					}
				} 
			}
		}
	}
	return 0;
}
